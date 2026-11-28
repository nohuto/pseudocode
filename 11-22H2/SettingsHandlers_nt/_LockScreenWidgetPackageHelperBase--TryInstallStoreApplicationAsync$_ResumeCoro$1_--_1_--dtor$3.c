/*
 * XREFs of _LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1_::_1_::dtor$3 @ 0x18026F1A5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync__ResumeCoro_1_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a2 + 200) = *(_QWORD *)(a2 + 384) + 544LL;
  *(_DWORD *)(a2 + 392) = **(_DWORD **)(a2 + 200);
  result = *(_DWORD *)(a2 + 392) & 1;
  if ( (_DWORD)result )
  {
    *(_QWORD *)(a2 + 208) = *(_QWORD *)(a2 + 384) + 544LL;
    *(_QWORD *)(a2 + 216) = *(_QWORD *)(a2 + 384) + 544LL;
    *(_DWORD *)(a2 + 392) = **(_DWORD **)(a2 + 216);
    *(_DWORD *)(a2 + 224) = *(_DWORD *)(a2 + 392) & 0xFFFFFFFE;
    **(_DWORD **)(a2 + 208) = *(_DWORD *)(a2 + 224);
    *(_QWORD *)(a2 + 232) = *(_QWORD *)(a2 + 384) + 88LL;
    return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(*(_QWORD **)(a2 + 232));
  }
  return result;
}
