/*
 * XREFs of ?RawInputManagerObjectUsed@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@@Z
 * Callers:
 *     _lambda_7c683ce7e834e820b1e487ff164319c2_::_lambda_invoker_cdecl_
 *     RIMRegisterForInputWithCallbacks
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@555@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::RIM::RawInputManagerObjectUsed(const struct RawInputManagerObject *a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  const char *v10; // rax
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h] BYREF
  __int64 v14; // [rsp+88h] [rbp+18h] BYREF
  __int64 v15; // [rsp+90h] [rbp+20h] BYREF
  __int64 v16; // [rsp+98h] [rbp+28h] BYREF

  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
  {
    v3 = *(_DWORD *)(v1 + 84);
    LODWORD(v14) = -(*(_DWORD *)(v1 + 1076) & 1);
    LODWORD(v15) = *(_DWORD *)(v1 + 1056);
    LODWORD(v16) = *(unsigned __int8 *)(v1 + 81);
    LODWORD(v11) = *(unsigned __int8 *)(v1 + 80);
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 2;
        if ( v6 )
        {
          v7 = v6 - 4;
          if ( v7 )
          {
            v8 = v7 - 8;
            if ( v8 )
            {
              v9 = v8 - 16;
              if ( v9 )
              {
                if ( v9 == 28 )
                {
                  v10 = "AllHid";
                }
                else
                {
                  v10 = "UNKNOWN";
                }
              }
              else
              {
                v10 = "GenericHid";
              }
            }
            else
            {
              v10 = "Touch";
            }
          }
          else
          {
            v10 = "Touchpad";
          }
        }
        else
        {
          v10 = "Pen";
        }
      }
      else
      {
        v10 = "Keyboard";
      }
    }
    else
    {
      v10 = "Mouse";
    }
    v12 = (__int64)v10;
    v13 = v1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C027F830,
      byte_1C024F46A,
      v1,
      v2,
      (__int64)&v13,
      (void **)&v12,
      (__int64)&v11,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v14);
  }
}
