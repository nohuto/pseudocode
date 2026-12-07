/*
 * XREFs of ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z
 * Callees:
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 *     GetThreadIconCache
 */

__int64 __fastcall CIconCache::SaveIcon(CIconCache *this, int a2, unsigned int a3, HICON a4)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _DSA *v9; // rcx
  int ThreadIconCache; // esi
  const struct RECOVERY_ENTRY *ItemPtr; // rax
  __int64 v12; // rcx
  _RTL_CRITICAL_SECTION *v13; // rax
  __int64 v14; // rcx
  _RTL_CRITICAL_SECTION *v15; // rax
  __int64 v16; // rcx
  _RTL_CRITICAL_SECTION *v17; // rax
  HGDIOBJ ho; // [rsp+30h] [rbp-29h] BYREF
  __int64 v20; // [rsp+38h] [rbp-21h] BYREF
  WTS_THUMBNAILID v21; // [rsp+40h] [rbp-19h] BYREF
  _OWORD v22[2]; // [rsp+50h] [rbp-9h] BYREF

  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this);
  EnterCriticalSection(v8);
  v9 = (struct _DSA *)*((_QWORD *)this + 5);
  ThreadIconCache = -2147467259;
  memset(v22, 0, sizeof(v22));
  ItemPtr = (const struct RECOVERY_ENTRY *)DSA_GetItemPtr(v9, a2);
  if ( ItemPtr )
  {
    ThreadIconCache = RECOVERY_ENTRY::CloneFrom((RECOVERY_ENTRY *)v22, *((struct _HashTable ***)this + 7), ItemPtr);
  }
  v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v12);
  LeaveCriticalSection(v13);
  if ( ThreadIconCache >= 0 )
  {
    v21 = 0LL;
    v14 = (v22[0] & 3) - 1;
    if ( (v22[0] & 3) == 1 || (v22[0] & 3) == 2 )
    {
      ThreadIconCache = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)v22, &v21);
      if ( ThreadIconCache >= 0 )
      {
        ThreadIconCache = GetThreadIconCache(v14, &v20);
        if ( ThreadIconCache >= 0 )
        {
          ThreadIconCache = CreateBitmapFromIconWithAlpha(a4, a3, (HBITMAP *)&ho);
          if ( ThreadIconCache >= 0 )
          {
            ThreadIconCache = (*(__int64 (__fastcall **)(__int64, WTS_THUMBNAILID *, _QWORD, HGDIOBJ))(*(_QWORD *)v20 + 24LL))(
                                v20,
                                &v21,
                                a3,
                                ho);
            DeleteObject(ho);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
      }
    }
    else
    {
      ThreadIconCache = -2147467259;
    }
  }
  v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v14);
  EnterCriticalSection(v15);
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)v22, *((struct _HashTable ***)this + 7));
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v16);
  LeaveCriticalSection(v17);
  return (unsigned int)ThreadIconCache;
}
