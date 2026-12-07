/*
 * XREFs of EtwpWriteAppStateChange
 * Callers:
 *     EtwTraceAppStateChange
 *     EtwTraceProcess
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void EtwpWriteAppStateChange()
{
  __int64 v0; // r9
  _BYTE v1[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v2; // [rsp+50h] [rbp-28h]
  int v3; // [rsp+58h] [rbp-20h]
  int v4; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)dword_140C042E8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_140C042E8, 0x200000000001LL) )
    {
      v4 = 0;
      v2 = v0;
      v3 = 98;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140C042E8, byte_140034FF5, 0LL, 0LL, 3, v1);
    }
  }
}
