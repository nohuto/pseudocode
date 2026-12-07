/*
 * XREFs of ??1CVpoContext@@IEAA@XZ
 * Callers:
 *     ??1?$CComAggObject@VCVpoContext@@@ATL@@UEAA@XZ
 *     ??1?$CComObject@VCVpoContext@@@ATL@@UEAA@XZ
 * Callees:
 *     ?Remove@?$CSimpleMap@KPEAVCVpoContext@@V?$CSimpleMapEqualHelper@KPEAVCVpoContext@@@ATL@@@ATL@@QEAAHAEBK@Z
 */

void __fastcall CVpoContext::~CVpoContext(CVpoContext *this)
{
  __int64 v2; // rcx

  EnterCriticalSection(&CVpoContext::s_csMapVpoContext);
  ATL::CSimpleMap<unsigned long,CVpoContext *,ATL::CSimpleMapEqualHelper<unsigned long,CVpoContext *>>::Remove(
    v2,
    (_DWORD *)this + 22);
  LeaveCriticalSection(&CVpoContext::s_csMapVpoContext);
  if ( *((_BYTE *)this + 64) )
  {
    *((_BYTE *)this + 64) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  }
}
