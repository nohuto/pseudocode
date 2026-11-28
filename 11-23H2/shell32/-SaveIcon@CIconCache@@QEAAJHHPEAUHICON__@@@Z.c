/*
 * XREFs of ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180030610
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x180085A50 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180012300 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x180030C74 (-CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180031074 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     GetThreadIconCache @ 0x180031350 (GetThreadIconCache.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800861E0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::SaveIcon(CIconCache *this, int a2, unsigned int a3, HICON a4)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _DSA *v9; // rcx
  int ThreadIconCache; // esi
  const struct RECOVERY_ENTRY *ItemPtr; // rax
  _RTL_CRITICAL_SECTION *v12; // rax
  __int64 v13; // rcx
  _RTL_CRITICAL_SECTION *v14; // rax
  _RTL_CRITICAL_SECTION *v15; // rax
  HGDIOBJ ho; // [rsp+30h] [rbp-29h] BYREF
  __int64 v18; // [rsp+38h] [rbp-21h] BYREF
  WTS_THUMBNAILID v19; // [rsp+40h] [rbp-19h] BYREF
  _OWORD v20[2]; // [rsp+50h] [rbp-9h] BYREF

  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v8);
  v9 = (struct _DSA *)*((_QWORD *)this + 5);
  ThreadIconCache = -2147467259;
  memset(v20, 0, sizeof(v20));
  ItemPtr = (const struct RECOVERY_ENTRY *)DSA_GetItemPtr(v9, a2);
  if ( ItemPtr )
    ThreadIconCache = RECOVERY_ENTRY::CloneFrom((RECOVERY_ENTRY *)v20, *((struct _HashTable ***)this + 7), ItemPtr);
  v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v12);
  if ( ThreadIconCache >= 0 )
  {
    v19 = 0LL;
    if ( (v20[0] & 3) == 1 || (v20[0] & 3) == 2 )
    {
      ThreadIconCache = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)v20, &v19);
      if ( ThreadIconCache >= 0 )
      {
        ThreadIconCache = GetThreadIconCache(v13, &v18);
        if ( ThreadIconCache >= 0 )
        {
          ThreadIconCache = CreateBitmapFromIconWithAlpha(a4, a3, (HBITMAP *)&ho);
          if ( ThreadIconCache >= 0 )
          {
            ThreadIconCache = (*(__int64 (__fastcall **)(__int64, WTS_THUMBNAILID *, _QWORD, HGDIOBJ))(*(_QWORD *)v18 + 24LL))(
                                v18,
                                &v19,
                                a3,
                                ho);
            DeleteObject(ho);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
    }
    else
    {
      ThreadIconCache = -2147467259;
    }
  }
  v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v14);
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)v20, *((struct _HashTable ***)this + 7));
  v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v15);
  return (unsigned int)ThreadIconCache;
}
