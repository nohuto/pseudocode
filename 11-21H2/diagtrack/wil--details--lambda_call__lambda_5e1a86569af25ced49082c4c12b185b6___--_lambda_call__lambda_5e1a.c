/*
 * XREFs of wil::details::lambda_call__lambda_5e1a86569af25ced49082c4c12b185b6___::_lambda_call__lambda_5e1a86569af25ced49082c4c12b185b6___ @ 0x180163E74
 * Callers:
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::dtor$4 @ 0x18030B58D (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallFileFunction_::_1_::dtor$1 @ 0x180311E3F (_Microsoft--Diagnostics--FilterFunction--CallFileFunction_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML_::_1_::dtor$5 @ 0x18032ED0D (_Microsoft--Diagnostics--GetFileInfoActionDef--WriteSingleFileInfoToXML_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_5e1a86569af25ced49082c4c12b185b6___::_lambda_call__lambda_5e1a86569af25ced49082c4c12b185b6___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return PicFreeFileInfo(**(_QWORD **)a1, a2, a3);
  }
  return result;
}
