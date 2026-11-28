/*
 * XREFs of _wil::cloud_store::RunWithTelemetry__lambda_2cebb461b2205d835f707073c5894180____::_1_::dtor$6 @ 0x1803E4E8B
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1803E70BC (--1-$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::RunWithTelemetry__lambda_2cebb461b2205d835f707073c5894180____::_1_::dtor_6(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 8;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~8u;
    return wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>::~cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
