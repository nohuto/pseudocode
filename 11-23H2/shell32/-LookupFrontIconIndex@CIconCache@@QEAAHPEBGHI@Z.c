/*
 * XREFs of ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800D0A8C
 * Callers:
 *     LookupFrontIconIndex @ 0x1800D09BC (LookupFrontIconIndex.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x18009B0C8 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     McTemplateU0zd_EtwEventWriteTransfer @ 0x18031F20C (McTemplateU0zd_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CIconCache::LookupFrontIconIndex(CIconCache *this, const unsigned __int16 *a2, __int64 a3, int a4)
{
  CIconCache *v5; // rdi
  unsigned int v6; // r14d
  const unsigned __int16 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r15d
  const unsigned __int16 *v13; // rbp
  unsigned int v14; // ebx
  struct _DSA *v15; // rcx
  int v16; // edi
  int v17; // esi
  unsigned __int16 *ItemPtr; // rax
  char v19; // al
  _BYTE v21[16]; // [rsp+30h] [rbp-48h] BYREF

  v5 = g_pIconCache;
  v6 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &IconCache_LookupIcon_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  v8 = LowercaseHashItem(
         (__int64 (__fastcall *)(struct _HashTable **, const WCHAR *))FindHashItem,
         *((struct _HashTable ***)v5 + 7),
         a2);
  v12 = a4 & *((_DWORD *)v5 + 4);
  v13 = v8;
  v14 = -1;
  if ( v8 )
  {
    v15 = (struct _DSA *)*((_QWORD *)v5 + 1);
    v16 = v15 ? *(_DWORD *)v15 : 0;
    v17 = 0;
    ItemPtr = (unsigned __int16 *)DSA_GetItemPtr(v15, 0);
    if ( v16 > 0 )
    {
      while ( 1 )
      {
        if ( *((const unsigned __int16 **)ItemPtr + 2) == v13 && *(_DWORD *)ItemPtr == v6 )
        {
          v10 = ItemPtr[2];
          if ( (_DWORD)v10 == v12 )
            break;
        }
        ++v17;
        ItemPtr += 12;
        if ( v17 >= v16 )
          goto LABEL_13;
      }
      v10 = ItemPtr[3];
      if ( (v10 & 0x8000u) == 0LL )
      {
        v9 = 0x8000LL;
        LOWORD(v10) = v10 | 0x8000;
        ItemPtr[3] = v10;
      }
      v14 = *((_DWORD *)ItemPtr + 2);
    }
  }
LABEL_13:
  v19 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v10, &IconCache_LookupIcon_Stop, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v21);
    v19 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
  }
  if ( v14 == -1 && (v19 & 1) != 0 )
    McTemplateU0zd_EtwEventWriteTransfer(v10, v9, v13, v6);
  return v14;
}
