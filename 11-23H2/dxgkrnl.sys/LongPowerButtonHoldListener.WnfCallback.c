/*
 * XREFs of ?WnfCallback@LongPowerButtonHoldListener@@CAJPEAU_EX_WNF_SUBSCRIPTION@@PEBU_WNF_STATE_NAME@@KKPEBU_WNF_TYPE_ID@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall LongPowerButtonHoldListener::WnfCallback(
        struct _EX_WNF_SUBSCRIPTION *a1,
        const struct _WNF_STATE_NAME *a2,
        __int64 a3,
        __int64 a4,
        const struct _WNF_TYPE_ID *a5,
        char *a6)
{
  __int64 v6; // rcx
  __int64 OutputBufferLength; // [rsp+20h] [rbp-39h]
  _BYTE OutputBuffer[4]; // [rsp+30h] [rbp-29h] BYREF
  int v10; // [rsp+34h] [rbp-25h] BYREF
  int v11; // [rsp+38h] [rbp-21h] BYREF
  __int64 InputBuffer; // [rsp+40h] [rbp-19h] BYREF
  int v13; // [rsp+48h] [rbp-11h] BYREF
  __int64 v14; // [rsp+4Ch] [rbp-Dh]
  int v15; // [rsp+54h] [rbp-5h]
  __int64 v16; // [rsp+58h] [rbp-1h]
  __int64 v17; // [rsp+60h] [rbp+7h]
  _BYTE v18[16]; // [rsp+68h] [rbp+Fh] BYREF
  _BYTE v19[24]; // [rsp+78h] [rbp+1Fh] BYREF

  if ( *a2 == WNF_PO_POWER_BUTTON_STATE )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v18, (struct DXGFASTMUTEX *const)(a6 + 24), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v18);
    v6 = *(_QWORD *)a6;
    v11 = 0;
    v10 = 24;
    memset(v19, 0, sizeof(v19));
    if ( (int)ExQueryWnfStateData(v6, (__int64)&v11, (__int64)v19, (__int64)&v10, OutputBufferLength) >= 0 && v10 == 24 )
    {
      if ( (v19[0] & 1) != 0 )
      {
        if ( *(_DWORD *)v19 >> 1 < *((_DWORD *)a6 + 3) || a6[8] )
        {
          if ( *(_DWORD *)v19 >> 1 >= *((_DWORD *)a6 + 4) && !a6[9] )
          {
            OutputBuffer[0] = 0;
            InputBuffer = 49LL;
            if ( ZwPowerInformation(PowerInformationInternal, &InputBuffer, 8u, OutputBuffer, 1u) < 0
              || !OutputBuffer[0] )
            {
              v14 = 0LL;
              v15 = 0;
              v17 = 0LL;
              v13 = 16;
              v16 = 2LL;
              SMgrGdiCallout((__int64)&v13, 0x200000000LL, 0LL, 0LL, 0LL, 0LL);
              a6[9] = 1;
            }
          }
        }
        else
        {
          v14 = 0LL;
          v15 = 0;
          v17 = 0LL;
          *(_OWORD *)(a6 + 72) = *(_OWORD *)&v19[8];
          v13 = 16;
          v16 = 1LL;
          SMgrGdiCallout((__int64)&v13, 0x200000000LL, 0LL, 0LL, 0LL, 0LL);
          a6[8] = 1;
        }
      }
      else
      {
        *((_WORD *)a6 + 4) = 0;
      }
    }
    if ( v18[8] )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v18);
    }
  }
  return 0LL;
}
