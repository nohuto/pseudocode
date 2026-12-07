/*
 * XREFs of ?Release@CProximityParams@@UEAAKXZ
 * Callers:
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CProximityParams::Release(CProximityParams *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 2);
    operator delete(this);
  }
  return v2;
}
