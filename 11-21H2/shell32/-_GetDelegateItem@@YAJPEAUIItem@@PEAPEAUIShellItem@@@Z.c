/*
 * XREFs of ?_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z @ 0x180458570
 * Callers:
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x180452530 (-ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18044DC60 (--$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     GetUrlTargetForItem @ 0x180523C54 (GetUrlTargetForItem.c)
 *     IsBrowserHistoryItem @ 0x180523CF0 (IsBrowserHistoryItem.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetDelegateItem(struct IItem *a1, struct IShellItem **a2)
{
  __int64 (__fastcall *v4)(struct IItem *, void *, GUID *, struct IShellItem **); // rbx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int Related; // eax
  struct IShellItem *v10; // rax
  struct IShellItem *v12; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IShellItem **))(*(_QWORD *)a1 + 72LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  v5 = v4(a1, &unk_1806BE418, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v12);
  if ( v5 >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v12->lpVtbl->GetAttributes)(v12, 1610612736LL, &v13) >= 0
      && (v13 & 0x60000000) == 0x60000000 )
    {
      Related = GetRelatedItem<IDelegateItem>((__int64)v12, v6, v7, v8, a2);
    }
    else
    {
      if ( !(unsigned int)IsBrowserHistoryItem(v12) )
      {
        v10 = v12;
        v12 = 0LL;
        *a2 = v10;
        goto LABEL_9;
      }
      Related = GetUrlTargetForItem(v12, a2);
    }
    v5 = Related;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v5;
}
