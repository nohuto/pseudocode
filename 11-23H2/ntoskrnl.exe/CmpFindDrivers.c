/*
 * XREFs of CmpFindDrivers
 * Callers:
 *     CmGetSystemDriverList
 * Callees:
 *     CmpAddDriverToList
 *     CmpFindGroupOrderList
 *     CmpFindRedirectedDriverServiceStateNode
 *     CmpFindSubKeyByNumber
 *     CmpIsLoadType
 *     CmpLoadManufacturingProfileServicesNode
 *     CmpLoadServicesNode
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

char __fastcall CmpFindDrivers(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4,
        ULONG_PTR a3,
        unsigned int a4,
        const UNICODE_STRING *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int GroupOrderList,
        char **a9,
        __int64 a10,
        const WCHAR *a11,
        __int64 a12)
{
  __int64 v12; // r13
  unsigned int v16; // edi
  ULONG_PTR v17; // r14
  __int64 v18; // r15
  __int64 v19; // rsi
  unsigned int v20; // edi
  unsigned int v21; // r12d
  const UNICODE_STRING *v22; // r12
  const UNICODE_STRING *i; // rdi
  unsigned int v25; // r12d
  ULONG_PTR v26; // rcx
  unsigned int v27[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v28; // [rsp+58h] [rbp-28h] BYREF
  __int64 v29; // [rsp+60h] [rbp-20h] BYREF
  __int64 v30; // [rsp+68h] [rbp-18h] BYREF
  _DWORD *v31; // [rsp+70h] [rbp-10h] BYREF
  _DWORD *v32; // [rsp+78h] [rbp-8h] BYREF

  v12 = 0LL;
  a6 = 0;
  v32 = 0LL;
  a7 = 0xFFFFFFFFLL;
  a10 = 0xFFFFFFFFLL;
  a12 = 0xFFFFFFFFLL;
  v27[0] = -1;
  v16 = BugCheckParameter4;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v27[1] = 0;
  if ( !CmpLoadServicesNode(BugCheckParameter3, BugCheckParameter4, (unsigned __int64 *)&v31, v27) )
  {
    return 0;
  }
  v17 = 0LL;
  v28 = 0LL;
  v18 = 0LL;
  if ( a11 && CmpLoadManufacturingProfileServicesNode(BugCheckParameter3, v16, a11, (unsigned __int64 *)&v28, &a10) )
  {
    v18 = v28;
    v17 = BugCheckParameter3;
  }
  if ( CmpFindRedirectedDriverServiceStateNode(BugCheckParameter3, v16, a3, a4, &v29, (unsigned __int64 *)&v30, &a12) )
  {
    v19 = v29;
    v12 = v30;
  }
  else
  {
    v19 = 0LL;
  }
  GroupOrderList = CmpFindGroupOrderList(BugCheckParameter3, v16);
  if ( GroupOrderList == -1 )
  {
    return 0;
  }
  v20 = 0;
  while ( 1 )
  {
    CmpFindSubKeyByNumber(BugCheckParameter3, v31, v20, &a6);
    v21 = a6;
    ++v20;
    if ( a6 == -1 )
    {
      break;
    }
    if ( CmpIsLoadType(BugCheckParameter3, a6, 1, 0LL, 0LL, v17, v18, v19, v12, 0LL) )
    {
      CmpAddDriverToList(BugCheckParameter3, v21, BugCheckParameter3, GroupOrderList, &CmpSystemHiveName, a9, 0);
    }
  }
  v22 = a5;
  if ( a5 )
  {
    for ( i = *(const UNICODE_STRING **)&a5->Length; i != v22; i = *(const UNICODE_STRING **)&i->Length )
    {
      if ( CmpLoadServicesNode(*(_QWORD *)&i[2].Length, LODWORD(i[2].Buffer), (unsigned __int64 *)&v32, &a7) )
      {
        v25 = 0;
        while ( 1 )
        {
          CmpFindSubKeyByNumber(*(_QWORD *)&i[2].Length, v32, v25, &a6);
          v26 = *(_QWORD *)&i[2].Length;
          ++v25;
          if ( a6 == -1 )
          {
            break;
          }
          if ( CmpIsLoadType(v26, a6, 1, 0LL, 0LL, v17, v18, v19, v12, 0LL) )
          {
            CmpAddDriverToList(*(_QWORD *)&i[2].Length, a6, BugCheckParameter3, GroupOrderList, i + 1, a9, 0);
          }
        }
        v22 = a5;
        if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v26, (__int64)&a7);
        }
        else
        {
          HvpReleaseCellPaged(v26, (unsigned int *)&a7);
        }
      }
    }
  }
  if ( v17 && v18 )
  {
    if ( (*(_BYTE *)(v17 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v17, (__int64)&a10);
    }
    else
    {
      HvpReleaseCellPaged(v17, (unsigned int *)&a10);
    }
  }
  if ( v19 && v12 )
  {
    if ( (*(_BYTE *)(v19 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v19, (__int64)&a12);
    }
    else
    {
      HvpReleaseCellPaged(v19, (unsigned int *)&a12);
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v27);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v27);
  }
  return 1;
}
