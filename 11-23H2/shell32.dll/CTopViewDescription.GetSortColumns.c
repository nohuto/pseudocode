/*
 * XREFs of ?GetSortColumns@CTopViewDescription@@UEAAJPEAUSORTCOLUMN@@IPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AtomicEnsureAndClonePropList@CTopViewDescription@@AEAAJPEBGPEAPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetSortColumnsFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@PEAUSORTCOLUMN@@IPEAI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
