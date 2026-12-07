/*
 * XREFs of ?IsValidFONTDIFF@@YA_NPEBXKJ@Z
 * Callers:
 *     ?IsValidFONTSIM@@YA_NPEBXKJ@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     _tlgKeywordOn
 *     Feature_1808164155__private_IsEnabledDeviceUsage
 */

char __fastcall IsValidFONTDIFF(const void *a1, unsigned int a2, int a3)
{
  unsigned __int64 v3; // rbx
  char v4; // si
  __int64 v5; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h] BYREF
  int v12; // [rsp+70h] [rbp+18h] BYREF
  int v13; // [rsp+78h] [rbp+20h] BYREF

  v3 = (unsigned int)a3;
  v4 = (char)a1;
  v5 = a2;
  if ( !a3 )
  {
    return 1;
  }
  if ( a3 > 0 && a3 < a2 )
  {
    if ( (unsigned int)Feature_1808164155__private_IsEnabledDeviceUsage() )
    {
      if ( (unsigned int)v5 <= 0x14 || v3 > v5 - 20 )
      {
        return 0;
      }
      if ( (int)v3 < 12 && (unsigned int)dword_1C035A1B8 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
        {
          v12 = 0;
          v13 = 1;
          v11 = 0x1000000LL;
          v10 = 130127;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v7,
            byte_1C0323F9C,
            v8,
            v9,
            (__int64)&v10,
            (__int64)&v11,
            (__int64)&v13,
            (__int64)&v12);
        }
      }
    }
    else if ( (unsigned int)v5 <= 0x14 || v3 >= v5 - 20 )
    {
      return 0;
    }
    if ( ((v4 + (_BYTE)v3) & 3) == 0 )
    {
      return 1;
    }
  }
  return 0;
}
