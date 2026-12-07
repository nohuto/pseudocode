/*
 * XREFs of ?ShouldShowItemBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIShellItem@@@Z
 * Callers:
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z
 *     ?ShouldShowBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIPublishedItemDescription@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     ResultFromKnownLastError
 */

__int64 __fastcall ShouldShowItemBasedOnCapabilities(struct ICapabilities *a1, struct IShellItem *a2)
{
  signed int Error; // ebx
  unsigned int v4; // esi
  GUID **v5; // r8
  __int64 v6; // r8
  void *v7; // rdi
  DWORD cbSid; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-38h] BYREF

  Error = 0;
  if ( a1 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_SFObject,
           &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
           &v10) < 0 )
    {
      return 1;
    }
    else
    {
      Error = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 56LL))(v10, v11);
      if ( Error >= 0 )
      {
        v4 = 0;
        v5 = &off_180822188;
        while ( !IsEqualGUID(v11, *v5) )
        {
          ++v4;
          v5 = (GUID **)(v6 + 16);
          if ( v4 >= 4 )
          {
            goto LABEL_14;
          }
        }
        cbSid = 68;
        v7 = CoTaskMemAlloc(0x44uLL);
        if ( v7 )
        {
          if ( CreateWellKnownSid(*((WELL_KNOWN_SID_TYPE *)&unk_180822184 + 4 * (int)v4), 0LL, v7, &cbSid)
            || (Error = ResultFromKnownLastError(), Error >= 0) )
          {
            Error = (*(__int64 (__fastcall **)(struct ICapabilities *, void *))(*(_QWORD *)a1 + 24LL))(a1, v7);
          }
          CoTaskMemFree(v7);
        }
        else
        {
          Error = -2147024882;
        }
      }
LABEL_14:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)Error;
}
