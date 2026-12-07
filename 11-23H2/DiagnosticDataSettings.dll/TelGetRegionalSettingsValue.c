/*
 * XREFs of TelGetRegionalSettingsValue
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseHeapPointer@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?TelpGetTelemetryClientRegPath@@YAPEAGXZ
 *     __security_check_cookie
 *     memset_0
 *     TelpReadRegistryString
 */

__int64 __fastcall TelGetRegionalSettingsValue(const WCHAR *a1, void *a2, unsigned int *a3)
{
  __int64 v6; // rcx
  unsigned __int16 *TelemetryClientRegPath; // rbx
  __int64 v8; // r8
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned __int16 *v12; // rcx
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  int RegistryString; // eax
  __int64 v19; // r8
  unsigned __int16 v21[264]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  if ( a1 && a3 )
  {
    memset_0(v21, 0, 0x208uLL);
    TelemetryClientRegPath = TelpGetTelemetryClientRegPath(v6);
    if ( TelemetryClientRegPath )
    {
      v8 = (char *)TelemetryClientRegPath - (char *)v21;
      v12 = v21;
      v13 = 260LL;
      do
      {
        if ( v13 == -2147483386 )
        {
          break;
        }
        v14 = *(unsigned __int16 *)((char *)v12 + v8);
        if ( !v14 )
        {
          break;
        }
        *v12++ = v14;
        --v13;
      }
      while ( v13 );
      v15 = v12 - 1;
      if ( v13 )
      {
        v15 = v12;
      }
      *v15 = 0;
      v9 = v13 == 0 ? 0x8007007A : 0;
      if ( v13 )
      {
        v16 = StringCchCatW(v21, v13, (char *)L"\\RegionalSettings");
        v9 = v16;
        if ( v16 >= 0 )
        {
          RegistryString = TelpReadRegistryString(v17, v21, a1, a2, a3);
          v9 = RegistryString;
          if ( RegistryString < 0 )
          {
            wil::details::in1diag3::Return_Hr(retaddr, 1768LL, v19, (const char *)(unsigned int)RegistryString);
          }
          goto LABEL_19;
        }
        v11 = (unsigned int)v16;
        v10 = 1759LL;
      }
      else
      {
        v11 = v9;
        v10 = 1758LL;
      }
    }
    else
    {
      v9 = -2147467259;
      v10 = 1755LL;
      v11 = 2147500037LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v10, v8, (const char *)v11);
    if ( !TelemetryClientRegPath )
    {
      return v9;
    }
LABEL_19:
    CloseHeapPointer(TelemetryClientRegPath);
    return v9;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 1746LL, (__int64)a3, (const char *)0x80070057LL);
  return 2147942487LL;
}
