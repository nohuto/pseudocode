/*
 * XREFs of ?InRapidHPDPeriod@RAPID_HPD_MANAGER@@AEAAXW4RAPID_HPD_PERIOD_UPDATE@1@AEA_N1@Z
 * Callers:
 *     ?ExtendExistingHPDPeriod@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_EXTENSION@@U_LUID@@@Z
 *     ?GetCurrenRapidHPDState@RAPID_HPD_MANAGER@@QEAAX_NPEAW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAU_DXGK_RAPID_HPD_DIAG@@@Z
 *     ?ReportTriggerEvent@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_TRIGGER@@U_LUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RAPID_HPD_MANAGER::InRapidHPDPeriod(__int64 a1, int a2, bool *a3, bool *a4)
{
  __int64 result; // rax
  __int64 v6; // r11
  bool v7; // r8
  int v8; // ecx

  result = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v6 = *(_QWORD *)(a1 + 56) + (unsigned int)(10000 * *(_DWORD *)(a1 + 24));
  *a3 = *(_QWORD *)&SharedUserData.SystemTime.LowPart < v6;
  v7 = *(_QWORD *)&SharedUserData.SystemTime.LowPart < (__int64)(*(_QWORD *)(a1 + 72)
                                                               + (unsigned int)(10000 * *(_DWORD *)(a1 + 28)));
  *a4 = v7;
  if ( a2 == 1 || a2 == 2 && *(__int64 *)&SharedUserData.SystemTime.LowPart < v6 && v7 )
  {
    *(_QWORD *)(a1 + 56) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  v8 = *(_DWORD *)(a1 + 88);
  if ( v8 == 1 )
  {
    *a3 = 1;
  }
  else
  {
    result = *a3;
    if ( v8 == 2 )
    {
      result = 0LL;
    }
    *a3 = result;
  }
  return result;
}
