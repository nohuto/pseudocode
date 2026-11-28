/*
 * XREFs of ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800929D8
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800908A0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180085720 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     GetThreadIconCache @ 0x180090340 (GetThreadIconCache.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x180091D40 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     AddHashItem @ 0x1800AF620 (AddHashItem.c)
 *     LookupItemInHashTable @ 0x1800AF640 (LookupItemInHashTable.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::SaveIcon(CIconCache *this, int a2, unsigned int a3, HICON a4)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _DSA *v9; // rcx
  signed int ThreadIconCache; // edi
  PVOID ItemPtr; // rax
  __int64 v12; // rcx
  struct _HashTable **v13; // rsi
  __int64 v14; // xmm0_8
  char v15; // bl
  const WCHAR *v16; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v18; // rax
  WCHAR *v19; // rdx
  const unsigned __int16 *v20; // rax
  _RTL_CRITICAL_SECTION *v21; // rax
  __int64 v22; // rcx
  _RTL_CRITICAL_SECTION *v23; // rax
  __int64 v24; // rcx
  int v25; // ebx
  _RTL_CRITICAL_SECTION *v26; // rax
  HGDIOBJ ho; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  struct WTS_THUMBNAILID v32; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR DestStr[264]; // [rsp+70h] [rbp-90h] BYREF

  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this);
  EnterCriticalSection(v8);
  v9 = (struct _DSA *)*((_QWORD *)this + 5);
  *(_OWORD *)pv = 0LL;
  v31 = 0LL;
  ThreadIconCache = -2147467259;
  ItemPtr = DSA_GetItemPtr(v9, a2);
  if ( !ItemPtr )
    goto LABEL_27;
  ThreadIconCache = 0;
  v13 = (struct _HashTable **)*((_QWORD *)this + 7);
  v14 = *((_QWORD *)ItemPtr + 2);
  v15 = _mm_cvtsi128_si32(*(__m128i *)ItemPtr);
  *(_OWORD *)pv = *(_OWORD *)ItemPtr;
  v31 = v14;
  v12 = (v15 & 3u) - 1;
  if ( (v15 & 3) == 1 )
  {
    v16 = (const WCHAR *)*((_QWORD *)ItemPtr + 1);
    FileNameW = PathFindFileNameW(v16);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( v16[v18] );
      if ( !LCMapStringW(0x400u, 0x100u, v16, v18 + 1, DestStr, 260) )
      {
        v20 = 0LL;
        goto LABEL_9;
      }
      v19 = DestStr;
    }
    else
    {
      v19 = (WCHAR *)L"shell32.dll";
    }
    v20 = AddHashItem(v13, v19);
LABEL_9:
    pv[1] = (LPVOID)v20;
    ThreadIconCache = v20 == 0LL ? 0x8007000E : 0;
    goto LABEL_10;
  }
  if ( (v15 & 3) == 2 )
  {
    ThreadIconCache = SHILClone(
                        *((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1),
                        (struct _ITEMIDLIST_RELATIVE **)&pv[1]);
LABEL_27:
    v15 = (char)pv[0];
  }
LABEL_10:
  v21 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v12);
  LeaveCriticalSection(v21);
  if ( ThreadIconCache >= 0 )
  {
    v32 = 0LL;
    if ( (v15 & 3) != 0 && (v15 & 3u) <= 2 )
    {
      ThreadIconCache = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)pv, &v32);
      if ( ThreadIconCache >= 0 )
      {
        ThreadIconCache = GetThreadIconCache(v22, &v29);
        if ( ThreadIconCache >= 0 )
        {
          ThreadIconCache = CreateBitmapFromIconWithAlpha(a4, a3, (HBITMAP *)&ho);
          if ( ThreadIconCache >= 0 )
          {
            ThreadIconCache = (*(__int64 (__fastcall **)(__int64, struct WTS_THUMBNAILID *, _QWORD, HGDIOBJ))(*(_QWORD *)v29 + 24LL))(
                                v29,
                                &v32,
                                a3,
                                ho);
            DeleteObject(ho);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
      }
      v15 = (char)pv[0];
    }
    else
    {
      ThreadIconCache = -2147467259;
    }
  }
  v23 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v22);
  EnterCriticalSection(v23);
  v24 = *((_QWORD *)this + 7);
  v25 = (v15 & 3) - 1;
  if ( v25 )
  {
    if ( v25 == 1 )
      CoTaskMemFree(pv[1]);
  }
  else if ( v24 && pv[1] )
  {
    LookupItemInHashTable(v24, pv[1], 2LL);
  }
  v26 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v24);
  LeaveCriticalSection(v26);
  return (unsigned int)ThreadIconCache;
}
