/*
 * XREFs of ??1UpdateBindings@BindingMetrics@@QEAA@XZ
 * Callers:
 *     ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 * Callees:
 *     ?Stop@KStopwatch@@QEAA_KXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall BindingMetrics::UpdateBindings::~UpdateBindings(LARGE_INTEGER *this)
{
  __int64 v2; // rax
  const GUID *QuadPart; // r8
  LARGE_INTEGER v4; // [rsp+30h] [rbp-19h] BYREF
  __int64 v5; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+40h] [rbp-9h] BYREF
  __int64 v7; // [rsp+60h] [rbp+17h]
  int v8; // [rsp+68h] [rbp+1Fh]
  int v9; // [rsp+6Ch] [rbp+23h]
  __int64 *v10; // [rsp+70h] [rbp+27h]
  int v11; // [rsp+78h] [rbp+2Fh]
  int v12; // [rsp+7Ch] [rbp+33h]
  LARGE_INTEGER *v13; // [rsp+80h] [rbp+37h]
  int v14; // [rsp+88h] [rbp+3Fh]
  int v15; // [rsp+8Ch] [rbp+43h]

  if ( BYTE1(this[2].LowPart) && (unsigned int)dword_1C00F41D8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C00F41D8, 32LL) )
    {
      v4 = this[6];
      v15 = 0;
      v12 = 0;
      v9 = 0;
      v5 = KStopwatch::Stop(this + 3);
      v2 = this->QuadPart + 4008;
      v13 = &v4;
      v7 = v2;
      v14 = 8;
      v10 = &v5;
      v11 = 8;
      QuadPart = (const GUID *)this[1].QuadPart;
      v8 = 16;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00F41D8,
        (unsigned __int8 *)dword_1C00DFB5A,
        QuadPart,
        0LL,
        5u,
        &v6);
    }
  }
}
