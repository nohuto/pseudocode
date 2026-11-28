/*
 * XREFs of ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x1804BAC80
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z @ 0x1804BA990 (-GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801A1342 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180436D70 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UHANDLERINFO@@@@QEAAJPEBUHANDLERINFO@@PEAH@Z @ 0x1804BA6D4 (-AppendItem@-$CDSA_Base@UHANDLERINFO@@@@QEAAJPEBUHANDLERINFO@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z @ 0x1804BA704 (-Create@-$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z.c)
 *     ?DSA_ClearHandlerInfo@@YAHPEAUHANDLERINFO@@PEAX@Z @ 0x1804BA740 (-DSA_ClearHandlerInfo@@YAHPEAUHANDLERINFO@@PEAX@Z.c)
 *     ?Search@?$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z @ 0x1804BABE4 (-Search@-$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z.c)
 *     ?_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z @ 0x1804BBC30 (-_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z.c)
 *     ?_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z @ 0x1804BBE8C (-_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemHandlerCache::SetItemHandler(
        CItemHandlerCache *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        char a4,
        struct IUnknown *punk)
{
  signed int Related; // ebx
  _RTL_CRITICAL_SECTION *v9; // r14
  HDSA *v10; // rdi
  __int64 v11; // r8
  struct IShellItem *v12; // rcx
  __int64 v13; // r9
  int v14; // esi
  const GUID *ItemPtr; // rax
  __int64 v17; // [rsp+28h] [rbp-69h]
  int i; // [rsp+40h] [rbp-51h] BYREF
  IUnknown *v19; // [rsp+48h] [rbp-49h] BYREF
  __int64 v20; // [rsp+50h] [rbp-41h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+60h] [rbp-31h] BYREF
  GUID v22; // [rsp+70h] [rbp-21h]
  IUnknown *ppunk[2]; // [rsp+80h] [rbp-11h] BYREF
  struct _DPA *v24; // [rsp+90h] [rbp-1h] BYREF
  __int64 v25; // [rsp+98h] [rbp+7h]

  Related = -2147024809;
  if ( (a4 & 3) == 0 )
  {
    v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    v10 = (HDSA *)((char *)this + 16);
    Related = *((_QWORD *)this + 2) ? 0 : !CDSA_Base<HANDLERINFO>::Create((HDSA *)this + 2, 10) ? 0x8007000E : 0;
    LeaveCriticalSection(v9);
    if ( Related >= 0 )
    {
      Related = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                  punk,
                  &GUID_00000003_0000_0000_c000_000000000046,
                  &v20);
      if ( Related >= 0 )
      {
        Related = GetRelatedItem<IIdentityName>(
                    (__int64)a2,
                    0LL,
                    v11,
                    (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v19);
        if ( Related >= 0 )
        {
          *(_OWORD *)ppidl = 0LL;
          *(_OWORD *)ppunk = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          v22 = *a3;
          IUnknown_Set(ppunk, punk);
          LODWORD(ppunk[1]) = GetTickCount();
          HIDWORD(v25) = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
          ((void (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *))v19->lpVtbl[1].Release)(v19, 2147844096LL, ppidl);
          Related = SHGetIDListFromObject(v19, &ppidl[1]);
          if ( Related >= 0 )
          {
            Related = _PopulateConstituentItems(v12, (struct HANDLERINFO *)ppidl);
            if ( Related >= 0 )
            {
              Related = CItemHandlerCache::_RegisterNotifications(this, (struct HANDLERINFO *)ppidl);
              if ( Related >= 0 )
              {
                EnterCriticalSection(v9);
                v14 = -1;
                i = -1;
                while ( (int)CDSA_Base<HANDLERINFO>::Search(
                               v10,
                               (const struct HANDLERINFO *)ppidl,
                               v14 + 1,
                               v13,
                               1,
                               v17,
                               &i) >= 0 )
                {
                  v14 = i;
                  ItemPtr = (const GUID *)DSA_GetItemPtr(*v10, i);
                  if ( IsEqualGUID(ItemPtr + 1, a3) )
                    Related = -2147467259;
                }
                if ( Related >= 0 )
                {
                  Related = CDSA_Base<HANDLERINFO>::AppendItem(v10, ppidl);
                  if ( Related >= 0 )
                    memset_0(ppidl, 0, 0x40uLL);
                }
                LeaveCriticalSection(v9);
              }
            }
          }
          DSA_ClearHandlerInfo((unsigned int *)ppidl, 0LL);
          ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
          if ( v24 )
            CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&v24);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
  }
  return (unsigned int)Related;
}
