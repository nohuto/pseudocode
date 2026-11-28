/*
 * XREFs of ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180636718
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180636828 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180636A24 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadFramework::_RemoveTrailingSeparators(
        CTypeAheadFramework *this,
        struct IObjectCollection *a2)
{
  int v3; // edi
  char v4; // bp
  int v5; // ebx
  CTypeAheadFramework *v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v7 = this;
  v3 = ((__int64 (__fastcall *)(struct IObjectCollection *, CTypeAheadFramework **))a2->lpVtbl->GetCount)(a2, &v7);
  if ( v3 >= 0 )
  {
    v4 = 0;
    v5 = (_DWORD)v7 - 1;
    do
    {
      if ( v4 || v5 < 0 )
        break;
      v9 = 0LL;
      if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
             a2,
             (unsigned int)v5,
             &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc,
             &v9) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v8) >= 0
        && v8 )
      {
        v3 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->RemoveObjectAt)(
               a2,
               (unsigned int)v5);
      }
      else
      {
        v4 = 1;
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
      --v5;
    }
    while ( v3 >= 0 );
  }
  return (unsigned int)v3;
}
