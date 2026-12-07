/*
 * XREFs of ?Reset@CFormatConverterPipe@@QEAAXXZ
 * Callers:
 *     ?DeleteExistingFormatConverter@CSubmixImpl@@IEAAJXZ
 *     ?Initialize@CFormatConverterPipe@@QEAAJPEAUIDeviceGraphObjectCache@@PEBUtWAVEFORMATEX@@PEBUFORMAT_CONVERTER_PIPE_DESCRIPTOR@@@Z
 * Callees:
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 */

void __fastcall CFormatConverterPipe::Reset(CPipeInstance **this)
{
  CPipeInstance *v2; // rcx

  ATL::CAutoPtr<CPipeInstance>::Free(this);
  v2 = this[1];
  this[1] = 0LL;
  if ( v2 )
  {
    CoTaskMemFree(v2);
  }
  *((_BYTE *)this + 24) = 0;
}
