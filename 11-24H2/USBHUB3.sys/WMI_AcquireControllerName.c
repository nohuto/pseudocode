/*
 * XREFs of WMI_AcquireControllerName
 * Callers:
 *     WMI_ExecuteMethodUsbWmiStdData
 * Callees:
 *     HUBUCX_GetControllerName
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall WMI_AcquireControllerName(__int64 a1, unsigned int a2, unsigned int *a3, __int64 a4)
{
  unsigned int *v6; // rbx
  unsigned int v7; // eax
  int ControllerName; // eax
  unsigned int v9; // edi
  char v11[4]; // [rsp+28h] [rbp-10h]

  *a3 = 0;
  if ( a2 < 0xA || (v6 = (unsigned int *)(a4 + 4), v7 = *(_DWORD *)(a4 + 4), v7 < 0xA) || v7 > a2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 2u, 3u, 0xDu, &WPP_4f6ba6e6da693b84fd450e9357a9227f_Traceguids);
    }
    v9 = -1073741789;
    goto LABEL_13;
  }
  if ( v7 < a2 )
  {
    a2 = *(_DWORD *)(a4 + 4);
  }
  *a3 = a2;
  *v6 -= 4;
  ControllerName = HUBUCX_GetControllerName(a1, (_DWORD *)(a4 + 4), *v6);
  v9 = ControllerName;
  if ( ControllerName < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v11 = ControllerName;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 2536),
        2u,
        3u,
        0xEu,
        &WPP_4f6ba6e6da693b84fd450e9357a9227f_Traceguids,
        *(_DWORD *)v11);
    }
LABEL_13:
    *a3 = 0;
    return v9;
  }
  *v6 += 4;
  return v9;
}
