/*
 * XREFs of UpdateInputSettingWnfState
 * Callers:
 *     EnablePTPDevices
 *     UpdateTPCurrentActiveState
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall UpdateInputSettingWnfState(int a1)
{
  _DWORD *v1; // rdx
  char v2; // r9
  unsigned int i; // r10d
  __int64 v4; // rax

  ++dword_1C02842B0[0];
  v1 = &unk_1C02842B4;
  v2 = 0;
  for ( i = 0; i < 4; ++i )
  {
    if ( *v1 == a1 )
    {
      v2 = 1;
      v1[1] = dword_1C02842B0[0];
    }
    else if ( !v2 )
    {
      goto LABEL_7;
    }
    if ( i < 3 )
    {
      v4 = *(_QWORD *)v1;
      *(_QWORD *)v1 = *(_QWORD *)&dword_1C02842B0[2 * i + 3];
      *(_QWORD *)&dword_1C02842B0[2 * i + 3] = v4;
    }
LABEL_7:
    v1 += 2;
  }
  return ZwUpdateWnfStateData(&WNF_INPT_SETTINGS_CHANGE, dword_1C02842B0, 0x24u, 0LL, 0LL, 0, 0);
}
