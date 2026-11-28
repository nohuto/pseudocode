/*
 * XREFs of ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18035645C
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180355A40 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180356B30 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801A3F14 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1802985C4 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z @ 0x180355994 (-FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x180356968 (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 */

__int64 __fastcall CFSIDLData::GetNetResourceArray(struct IDataObject *this, struct tagSTGMEDIUM *a2)
{
  int v3; // r14d
  __int64 v4; // rbx
  struct tagVARIANT *v5; // r15
  size_t v6; // rdi
  struct tagVARIANT *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r8
  size_t v13; // r10
  __int64 v14; // rax
  unsigned __int64 v15; // r12
  unsigned __int16 *v16; // rsi
  wchar_t *v17; // rcx
  unsigned __int16 *v18; // r12
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // rdx
  unsigned __int16 *v22; // rcx
  __int64 v23; // r8
  const unsigned __int16 *v24; // r8
  unsigned __int64 v25; // rdi
  __int64 v27; // [rsp+30h] [rbp-20h]
  struct tagVARIANT *v28; // [rsp+38h] [rbp-18h] BYREF
  __int64 v29; // [rsp+40h] [rbp-10h]
  size_t v30; // [rsp+A0h] [rbp+50h] BYREF
  unsigned __int16 *v31; // [rsp+A8h] [rbp+58h] BYREF

  v3 = PropVariantArrayFromDataObject(this, &PKEY_NetworkResource, &v28, (unsigned int *)&v30);
  if ( v3 >= 0 )
  {
    v4 = (unsigned int)v30;
    if ( a2 )
    {
      v5 = v28;
      v6 = 0LL;
      v30 = 0LL;
      if ( (_DWORD)v4 )
      {
        v7 = v28;
        v8 = (unsigned int)v4;
        do
        {
          if ( v7->vt == 8209 )
          {
            v9 = *(_QWORD *)(v7->llVal + 16);
            if ( v9 )
            {
              v10 = *(_QWORD *)(v9 + 40);
              if ( v10 )
              {
                v11 = -1LL;
                do
                  ++v11;
                while ( *(_WORD *)(v10 + 2 * v11) );
              }
              else
              {
                v11 = 0LL;
              }
              v12 = *(_QWORD *)(v9 + 24);
              v13 = v11 + v6;
              if ( v12 )
              {
                v14 = -1LL;
                do
                  ++v14;
                while ( *(_WORD *)(v12 + 2 * v14) );
              }
              else
              {
                v14 = 0LL;
              }
              v6 = v13 + v14 + 2;
            }
          }
          ++v7;
          --v8;
        }
        while ( v8 );
        v30 = v6;
      }
      v15 = (unsigned int)(48 * (v4 - 1) + 56);
      v3 = CTGlobalAllocPolicy::Alloc((void *)v15, 64, v15 + 2 * v6, (void **)&v31);
      if ( v3 >= 0 )
      {
        v16 = v31;
        *(_DWORD *)v31 = v4;
        v17 = (unsigned __int16 *)((char *)v16 + v15);
        v31 = (unsigned __int16 *)((char *)v16 + v15);
        if ( (_DWORD)v4 )
        {
          v18 = v16 + 16;
          v27 = v4;
          v19 = v4;
          do
          {
            if ( v5->vt == 8209 )
            {
              v20 = *(_QWORD *)(v5->llVal + 16);
              v29 = v20;
              if ( v20 )
              {
                *(_OWORD *)(v18 - 12) = *(_OWORD *)v20;
                *(_DWORD *)v18 = (_DWORD)v17 - (_DWORD)v16;
                StringCchCopyExW(v17, v6, *(const unsigned __int16 **)(v20 + 24), &v31, &v30, 0x100u);
                v21 = v30;
                v22 = v31 + 1;
                v23 = v29;
                *((_DWORD *)v18 + 4) = (_DWORD)v31 + 2 - (_DWORD)v16;
                v31 = v22;
                v24 = *(const unsigned __int16 **)(v23 + 40);
                v30 = v21 - 1;
                StringCchCopyExW(v22, v21 - 1, v24, &v31, &v30, 0x100u);
                v25 = v30;
                v17 = v31 + 1;
                *((_QWORD *)v18 - 1) = 0LL;
                v6 = v25 - 1;
                *((_QWORD *)v18 + 1) = 0LL;
                v19 = v27;
                v31 = v17;
                v30 = v6;
              }
            }
            ++v5;
            v18 += 24;
            v27 = --v19;
          }
          while ( v19 );
        }
        a2->tymed = 1;
        a2->hBitmap = (HBITMAP)v16;
      }
    }
    FreeVariantArray((HLOCAL *)&v28, v4);
  }
  return (unsigned int)v3;
}
