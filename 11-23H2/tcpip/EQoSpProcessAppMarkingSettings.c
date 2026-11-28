/*
 * XREFs of EQoSpProcessAppMarkingSettings @ 0x1C024D894
 * Callers:
 *     EQoSProcessGlobalSettings @ 0x1C024D55C (EQoSProcessGlobalSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     EQoSUpdateAppMarkingSetting @ 0x1C017AF84 (EQoSUpdateAppMarkingSetting.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C024C570 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpLogAppMarkingSettingAndStatus @ 0x1C024D5C0 (EQoSpLogAppMarkingSettingAndStatus.c)
 *     EQoSpParseAppMarkingSetting @ 0x1C024D69C (EQoSpParseAppMarkingSetting.c)
 */

__int64 EQoSpProcessAppMarkingSettings()
{
  __int64 v0; // rdx
  int v1; // ecx
  int v2; // ebx
  __int64 v3; // r8
  _BYTE v5[4]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+34h] [rbp-34h] BYREF
  int v7; // [rsp+38h] [rbp-30h] BYREF
  WCHAR SourceString[8]; // [rsp+40h] [rbp-28h] BYREF

  v7 = 0;
  v6 = 0;
  v5[0] = 0;
  v2 = EQoSQueryRegValueUnderQoSRootKey(
         (const WCHAR *)L"Application DSCP Marking Request",
         0x10u,
         SourceString,
         v5,
         &v6,
         &v7);
  if ( v2 >= 0 )
  {
    if ( !v5[0] )
    {
      EQoSpPolicyAppMarkingSetting = -1;
LABEL_7:
      EQoSUpdateAppMarkingSetting(v1);
      goto LABEL_8;
    }
    if ( v6 == 1 )
    {
      SourceString[7] = 0;
      v2 = EQoSpParseAppMarkingSetting(SourceString);
      if ( v2 >= 0 )
        goto LABEL_7;
    }
    else
    {
      v2 = -1073741492;
    }
  }
LABEL_8:
  EQoSpLogAppMarkingSettingAndStatus((unsigned int)v2, v0, v3);
  return (unsigned int)v2;
}
