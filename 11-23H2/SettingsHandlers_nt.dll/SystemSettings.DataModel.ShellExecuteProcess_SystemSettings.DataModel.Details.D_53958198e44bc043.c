/*
 * XREFs of ?Callback@?$StaticCallbackHelper@V_lambda_f7de781bee7f4cacf0dda90014912c9b_@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAHPEAUHWND__@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::StaticCallbackHelper<_lambda_f7de781bee7f4cacf0dda90014912c9b_>::Callback(
        HWND a1,
        __int64 a2)
{
  unsigned int v3; // ebx
  DWORD v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v6 = 0;
  GetWindowThreadProcessId(a1, &v6);
  if ( v6 == *(_DWORD *)(a2 + 8) )
  {
    **(_QWORD **)a2 = a1;
  }
  else
  {
    return 1;
  }
  return v3;
}
