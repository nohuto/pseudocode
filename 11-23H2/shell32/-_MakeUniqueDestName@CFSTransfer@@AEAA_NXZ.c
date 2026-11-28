/*
 * XREFs of ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x1805520D8
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x180550F7C (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x18029B234 (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     SplitFileNameAndExtension @ 0x1802EA9F8 (SplitFileNameAndExtension.c)
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x18054FDA8 (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x1805534B4 (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180656910 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

bool __fastcall CFSTransfer::_MakeUniqueDestName(CFSTransfer *this)
{
  bool v1; // bl
  char *v2; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx
  const unsigned __int16 *v6; // rdx
  unsigned __int16 *v8; // [rsp+30h] [rbp-328h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-320h] BYREF
  unsigned __int16 v10[128]; // [rsp+40h] [rbp-318h] BYREF
  unsigned __int16 v11[256]; // [rsp+140h] [rbp-218h] BYREF

  v1 = 0;
  v2 = (char *)this + 296;
  if ( this == (CFSTransfer *)-296LL )
    MicrosoftTelemetryAssertTriggeredNoArgs(-296LL);
  LoadNameTemplate((*((_DWORD *)this + 42) == 4) + 1, v10, 0x80u);
  if ( (int)SplitFileNameAndExtension(v2, *((_DWORD *)this + 56), (char *)v11, 0xFFu, &v8) >= 0 )
  {
    if ( !*((_QWORD *)this + 33) )
      MicrosoftTelemetryAssertTriggeredNoArgs(v4);
    if ( (int)CFSTransfer::_FindUniqueName(this, *((char **)this + 33), v11, (char *)v8, v10, (LPWSTR *)&pv) >= 0 )
    {
      v6 = (const unsigned __int16 *)pv;
      if ( !pv )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs(v5);
        v6 = (const unsigned __int16 *)pv;
      }
      v1 = (int)CFSTransfer::_SetNameDst(this, v6) >= 0;
      CoTaskMemFree(pv);
    }
  }
  return v1;
}
