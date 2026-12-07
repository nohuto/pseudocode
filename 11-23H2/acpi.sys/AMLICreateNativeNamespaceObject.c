/*
 * XREFs of AMLICreateNativeNamespaceObject
 * Callers:
 *     AcpiReflectNativeObject
 * Callees:
 *     __security_check_cookie
 *     AMLIGetValidNamespaceName
 *     CreateNameSpaceObject
 *     CreateNativeNameSpaceObject
 *     DereferenceObjectEx
 *     FreeObjData
 *     GetNameSpaceObject
 *     memset
 *     NewObjData
 */

__int64 __fastcall AMLICreateNativeNamespaceObject(
        int a1,
        int a2,
        __int64 *a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *a6)
{
  _BYTE *v9; // rdi
  int valid; // ebx
  __int64 v11; // r14
  _BYTE *v12; // rax
  int NameSpaceObject; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rsi
  __int16 v18; // cx
  __int64 v20; // rcx
  __int128 v21; // xmm1
  __int64 v22; // [rsp+28h] [rbp-49h]
  __int64 v23; // [rsp+30h] [rbp-41h]
  __int64 v24; // [rsp+38h] [rbp-39h]
  __int64 v25; // [rsp+48h] [rbp-29h] BYREF
  __int64 v26; // [rsp+50h] [rbp-21h] BYREF
  __int128 v27; // [rsp+58h] [rbp-19h] BYREF
  __int128 v28; // [rsp+68h] [rbp-9h]
  _BYTE *v29; // [rsp+78h] [rbp+7h]
  int Src; // [rsp+80h] [rbp+Fh] BYREF
  char v31; // [rsp+84h] [rbp+13h]

  v26 = 0LL;
  v25 = 0LL;
  v9 = 0LL;
  if ( ((a1 - 6) & 0xFFFFFFFD) != 0 )
  {
    return (unsigned int)-1073741637;
  }
  Src = a2;
  v31 = 0;
  valid = AMLIGetValidNamespaceName((__int64)&Src, 0LL);
  if ( valid < 0 )
  {
    return (unsigned int)valid;
  }
  v11 = *a3;
  if ( !v11 )
  {
    return (unsigned int)-1073741823;
  }
  v29 = 0LL;
  v27 = 0LL;
  WORD1(v27) = 8;
  v28 = 0LL;
  DWORD2(v28) = 200;
  if ( a1 == 8 )
  {
    if ( a4 > 7 || a5 > 1 )
    {
      return (unsigned int)-1073741637;
    }
    v12 = NewObjData(gpheapGlobal, (__int64)&v27);
    v9 = v12;
    if ( !v12 )
    {
      return (unsigned int)-1073741670;
    }
    memset(v12, 0, 0xC8uLL);
  }
  *a6 = 0;
  NameSpaceObject = GetNameSpaceObject(&Src, v11, &v26, 0);
  valid = NameSpaceObject;
  if ( NameSpaceObject < 0 )
  {
    if ( NameSpaceObject != -1073741772 )
    {
      goto LABEL_19;
    }
    valid = CreateNameSpaceObject(
              gpheapGlobal,
              (unsigned __int8 *)&Src,
              v11,
              (_EX_RUNDOWN_REF *)gpNativeNameSpaceOwner,
              &v25,
              0x20000);
  }
  else
  {
    v15 = 8LL;
    if ( a1 != 8 || (v17 = v26, v14 = 1LL, v18 = *(_WORD *)(v26 + 66), (unsigned __int16)(v18 - 1) > 3u) && v18 != 8 )
    {
      valid = -1073741823;
      goto LABEL_19;
    }
    if ( (*(_WORD *)(v26 + 64) & 0x180) != 0 )
    {
      valid = -1073741823;
      *a6 = 1;
      goto LABEL_19;
    }
    valid = CreateNativeNameSpaceObject(384LL, &Src, v11, v16, v22, v23, v24, &v25);
    DereferenceObjectEx(v17);
  }
  if ( valid >= 0 )
  {
    v20 = v25;
    if ( a1 == 8 )
    {
      v21 = v28;
      *(_OWORD *)(v25 + 64) = v27;
      *(_OWORD *)(v20 + 80) = v21;
      *(_QWORD *)(v20 + 96) = v9;
      v9[193] = a4 & 7;
      if ( a5 )
      {
        v9[192] = 1;
      }
    }
    else
    {
      *(_WORD *)(v25 + 66) = 6;
    }
    *(_WORD *)(v20 + 64) |= 0x200u;
    DereferenceObjectEx(v20);
    return (unsigned int)valid;
  }
LABEL_19:
  if ( v9 )
  {
    v29 = v9;
    FreeObjData((__int64)&v27, v14, (void *)v15);
  }
  return (unsigned int)valid;
}
