/*
 * XREFs of ?GetSortColumns@CTopViewDescription@@UEAAJPEAUSORTCOLUMN@@IPEAI@Z @ 0x180294BC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetSortColumnsFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@PEAUSORTCOLUMN@@IPEAI@Z @ 0x180281F14 (-GetSortColumnsFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@PEAUSORTCOLUMN@@IPE.c)
 *     ?_AtomicEnsureAndClonePropList@CTopViewDescription@@AEAAJPEBGPEAPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180295DB4 (-_AtomicEnsureAndClonePropList@CTopViewDescription@@AEAAJPEBGPEAPEAUIEnumUnknown@@AEBU_GUID@@PEA.c)
 */

__int64 __fastcall CTopViewDescription::GetSortColumns(
        CTopViewDescription *this,
        struct SORTCOLUMN *a2,
        unsigned int a3,
        unsigned int *a4)
{
  RTL_SRWLOCK *v4; // rdi
  CTopViewDescription *v9; // rcx
  int SortColumnsFromPropertyDescriptionList; // ebx
  struct IPropertyDescriptionList *v12; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0;
  v4 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  SortColumnsFromPropertyDescriptionList = CTopViewDescription::_AtomicEnsureAndClonePropList(
                                             v9,
                                             *((const unsigned __int16 **)this + 150),
                                             (struct IEnumUnknown **)this + 152,
                                             &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                                             (void **)&v12);
  if ( SortColumnsFromPropertyDescriptionList >= 0 )
  {
    SortColumnsFromPropertyDescriptionList = GetSortColumnsFromPropertyDescriptionList(v12, a2, a3, a4);
    ((void (__fastcall *)(struct IPropertyDescriptionList *))v12->lpVtbl->Release)(v12);
  }
  ReleaseSRWLockShared(v4);
  return (unsigned int)SortColumnsFromPropertyDescriptionList;
}
