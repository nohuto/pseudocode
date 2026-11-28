/*
 * XREFs of ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180248944
 * Callers:
 *     ?_ApplyFilters@CFilterControl@@AEAAJXZ @ 0x180247F20 (-_ApplyFilters@CFilterControl@@AEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006F548 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFilterCondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180247930 (-SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFi.c)
 *     ?_GetCheckedCount@CFilterControl@@AEAAIXZ @ 0x1802485B8 (-_GetCheckedCount@CFilterControl@@AEAAIXZ.c)
 *     ?_GetCheckedFilters@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@@Z @ 0x1802486D0 (-_GetCheckedFilters@CFilterControl@@AEAAJPEAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOw.c)
 *     ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z @ 0x180248AF4 (-_GetOrFilterName@CFilterControl@@AEAAJPEAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwne.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilterControl::_GetFilterForCheckedItems(CFilterControl *this, struct IFilterCondition **a2)
{
  int CheckedFilters; // edi
  int CheckedCount; // eax
  struct _DPA *v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // esi
  IUnknown *Ptr; // rax
  enum tagCONDITION_TYPE v10; // r8d
  const struct _GUID *v12; // [rsp+28h] [rbp-38h]
  HDPA hdpa; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  CheckedFilters = 0;
  CheckedCount = CFilterControl::_GetCheckedCount(this);
  if ( !CheckedCount )
    return (unsigned int)CheckedFilters;
  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, CheckedCount) )
  {
    CheckedFilters = CFilterControl::_GetCheckedFilters((__int64)this, &hdpa);
    if ( CheckedFilters >= 0 )
    {
      v6 = hdpa;
      if ( hdpa )
      {
        v8 = *(_DWORD *)hdpa;
        ppunk = 0LL;
        if ( v8 == 1 )
        {
          Ptr = (IUnknown *)DPA_GetPtr(hdpa, 0LL);
          IUnknown_Set(&ppunk, Ptr);
LABEL_11:
          CheckedFilters = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFilterCondition **))ppunk->lpVtbl->QueryInterface)(
                             ppunk,
                             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                             a2);
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          goto LABEL_13;
        }
      }
      else
      {
        v8 = 0;
        ppunk = 0LL;
      }
      CheckedFilters = CFilterControl::_GetOrFilterName(v7, &hdpa, &pv);
      if ( CheckedFilters >= 0 )
      {
        v6 = hdpa;
        CheckedFilters = SHCombineMultipleFilterConditions(
                           (const unsigned __int16 *)pv,
                           (const struct _tagpropertykey *)((char *)this + 112),
                           v10,
                           v8,
                           *((struct IFilterCondition ***)hdpa + 1),
                           v12,
                           (void **)&ppunk);
        CoTaskMemFree(pv);
        if ( CheckedFilters < 0 )
          goto LABEL_13;
        goto LABEL_11;
      }
    }
    v6 = hdpa;
LABEL_13:
    if ( v6 )
    {
      DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IFilterCondition>, 0LL);
      v6 = 0LL;
    }
    goto LABEL_15;
  }
  CheckedFilters = -2147024882;
  v6 = hdpa;
LABEL_15:
  if ( v6 )
  {
    DPA_DestroyCallback(
      v6,
      (PFNDAENUMCALLBACK)CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)CheckedFilters;
}
