/*
 * XREFs of ?GetCategoryName@CCategoryProvider@@UEAAJPEBU_GUID@@PEAGI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateCategory@CCategoryProvider@@UEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCategoryProvider::GetCategoryName(
        CCategoryProvider *this,
        struct _GUID *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  int v6; // ebx
  void *v8; // [rsp+20h] [rbp-28h] BYREF

  v6 = CCategoryProvider::CreateCategory(this, a2, &GUID_a3b14589_9174_49a8_89a3_06a1ae2b9ba7, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a3, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
