/*
 * XREFs of ?_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z @ 0x1804BB4B8
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z @ 0x1804BA990 (-GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801A1342 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180436D70 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?Search@?$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z @ 0x1804BABE4 (-Search@-$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z.c)
 *     ?_IsReentered@CItemHandlerCache@@AEAAHXZ @ 0x1804BB778 (-_IsReentered@CItemHandlerCache@@AEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemHandlerCache::_GetCachedHandler(
        CItemHandlerCache *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        __int64 a4,
        const struct _GUID *a5,
        void **a6)
{
  __int64 v9; // r8
  int Related; // ebx
  __int64 v11; // r9
  _DWORD *ItemPtr; // rbx
  __int64 v14; // [rsp+28h] [rbp-51h]
  int i; // [rsp+40h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-31h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v18; // [rsp+60h] [rbp-19h]
  __int128 v19; // [rsp+70h] [rbp-9h]
  struct _DPA *v20; // [rsp+80h] [rbp+7h] BYREF
  __int64 v21; // [rsp+88h] [rbp+Fh]

  *a6 = 0LL;
  if ( (unsigned int)CItemHandlerCache::_IsReentered(this) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    Related = GetRelatedItem<IIdentityName>(
                (__int64)a2,
                0LL,
                v9,
                (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &punk);
    if ( Related >= 0 )
    {
      *(_OWORD *)ppidl = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v18 = (__int128)*a3;
      HIDWORD(v21) = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
      ((void (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *))punk->lpVtbl[1].Release)(punk, 2147844096LL, ppidl);
      Related = SHGetIDListFromObject(punk, &ppidl[1]);
      if ( Related >= 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
        Related = CDSA_Base<HANDLERINFO>::Search(
                    (HDSA *)this + 2,
                    (const struct HANDLERINFO *)ppidl,
                    0,
                    v11,
                    3,
                    v14,
                    &i);
        if ( Related >= 0 )
        {
          ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 2), i);
          ItemPtr[10] = GetTickCount();
          Related = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))ItemPtr + 4))(
                      *((_QWORD *)ItemPtr + 4),
                      a5,
                      a6);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
        CoTaskMemFree(ppidl[1]);
      }
      CoTaskMemFree(ppidl[0]);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      if ( v20 )
        CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&v20);
    }
  }
  return (unsigned int)Related;
}
