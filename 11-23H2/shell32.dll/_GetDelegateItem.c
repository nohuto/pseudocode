/*
 * XREFs of ?_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z
 * Callers:
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z
 * Callees:
 *     ??$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetUrlTargetForItem
 *     IsBrowserHistoryItem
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
  v5 = v4(a1, &unk_18077FF40, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v12);
  if ( v5 >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v12->lpVtbl->GetAttributes)(v12, 1610612736LL, &v13) >= 0
      && (v13 & 0x60000000) == 0x60000000 )
    {
      Related = GetRelatedItem<IDelegateItem>((__int64)v12, v6, v7, v8, a2);
    }
    else
    {
      if ( !IsBrowserHistoryItem(v12) )
      {
        v10 = v12;
        v12 = 0LL;
        *a2 = v10;
        goto LABEL_9;
      }
      Related = GetUrlTargetForItem(v12, (void **)a2);
    }
    v5 = Related;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v5;
}
