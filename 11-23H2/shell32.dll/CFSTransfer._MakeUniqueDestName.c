/*
 * XREFs of ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z
 * Callees:
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     SplitFileNameAndExtension
 */

bool __fastcall CFSTransfer::_MakeUniqueDestName(CFSTransfer *this)
{
  bool v1; // bl
  char *v2; // rsi
  char *v4; // rdx
  unsigned __int16 *v6; // [rsp+30h] [rbp-328h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-320h] BYREF
  unsigned __int16 v8[128]; // [rsp+40h] [rbp-318h] BYREF
  unsigned __int16 v9[256]; // [rsp+140h] [rbp-218h] BYREF

  v1 = 0;
  v2 = (char *)this + 296;
  if ( this == (CFSTransfer *)-296LL )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  LoadNameTemplate((*((_DWORD *)this + 42) == 4) + 1, v8, 0x80u);
  if ( (int)SplitFileNameAndExtension(v2, *((_DWORD *)this + 56), (char *)v9, 0xFFu, &v6) >= 0 )
  {
    if ( !*((_QWORD *)this + 33) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( (int)CFSTransfer::_FindUniqueName(this, *((char **)this + 33), v9, (char *)v6, v8, (LPWSTR *)&pv) >= 0 )
    {
      v4 = (char *)pv;
      if ( !pv )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        v4 = (char *)pv;
      }
      v1 = (int)CFSTransfer::_SetNameDst(this, v4) >= 0;
      CoTaskMemFree(pv);
    }
  }
  return v1;
}
