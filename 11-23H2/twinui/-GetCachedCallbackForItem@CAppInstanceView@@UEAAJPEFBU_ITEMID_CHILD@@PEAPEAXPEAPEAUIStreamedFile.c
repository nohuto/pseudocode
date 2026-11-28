/*
 * XREFs of ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802FC1A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1802F286C (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ @ 0x180304C04 (-_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18030577C (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z @ 0x1804021D8 (-_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z.c)
 *     ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x18041224C (-GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::GetCachedCallbackForItem(
        CAppInstanceView *this,
        const ITEMIDLIST *a2,
        char **a3,
        struct IStreamedFileDataRequestedCallback **a4)
{
  char *v8; // rbx
  int Value; // edi
  unsigned __int8 **v10; // r9
  __int64 v11; // rax
  unsigned __int16 **v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  int *v16; // [rsp+20h] [rbp-30h]
  unsigned __int8 v17[16]; // [rsp+40h] [rbp-10h] BYREF
  char *v18; // [rsp+90h] [rbp+40h] BYREF
  HLOCAL hMem; // [rsp+A0h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+58h] BYREF

  v8 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  Value = CAppInstanceView::_EnsureCallbackHashTable((CAppInstanceView *)((char *)this - 128));
  if ( Value >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    Value = DisplayNameOfAsString(*((struct IShellFolder **)this + 19), a2, 0x8001u, (LPWSTR *)&pv);
    if ( Value >= 0 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( *((_WORD *)pv + v11) );
      Value = CByteHashTable::_GetValue(
                (CAppInstanceView *)((char *)this + 280),
                (const unsigned __int8 *)pv,
                2 * (int)v11 + 2,
                v10,
                v16,
                v17,
                8);
      if ( Value >= 0 )
      {
        hMem = 0LL;
        LocalFree(0LL);
        Value = CallerIdentity::GetPsmKeyFromProcessId(*((_DWORD *)this + 31), &hMem, v12);
        if ( Value >= 0 )
        {
          v18 = 0LL;
          Value = _GetPlmSentinel(v13, hMem, v14, &v18);
          if ( Value < 0
            || (Value = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IStreamedFileDataRequestedCallback **))v17)(
                          *(_QWORD *)v17,
                          &GUID_fd1cd0ec_09b7_43e3_845d_69f6b4b02922,
                          a4),
                Value < 0) )
          {
            v8 = v18;
          }
          else
          {
            *a3 = v18;
          }
          if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v8);
        }
        LocalFree(hMem);
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)Value;
}
