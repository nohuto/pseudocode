/*
 * XREFs of ??1CFormatConverterPipe@@QEAA@XZ
 * Callers:
 *     ??1CSubmixImpl@@QEAA@XZ
 * Callees:
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 */

void __fastcall CFormatConverterPipe::~CFormatConverterPipe(CFormatConverterPipe *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v2 )
  {
    CoTaskMemFree(v2);
  }
  ATL::CAutoPtr<CPipeInstance>::Free((CPipeInstance **)this);
}
