/*
 * XREFs of PipInitializeDriverDependentDLLs
 * Callers:
 *     IopInitializeBootDrivers
 *     PipInitializeCoreDriversAndElam
 * Callees:
 *     memset
 *     MmCallDllInitialize
 *     PnpDoPolicyCheck
 *     PnpNotifyEarlyLaunchImageLoad
 */

unsigned __int8 __fastcall PipInitializeDriverDependentDLLs(int a1, __int64 a2)
{
  unsigned __int8 result; // al
  __int64 *v5; // rsi
  __int64 *v6; // rdi
  __int64 v7; // rbx
  int v8; // edx
  bool v9; // zf
  _QWORD v10[14]; // [rsp+28h] [rbp-39h] BYREF
  int v11; // [rsp+C8h] [rbp+67h] BYREF

  result = (unsigned __int8)memset(v10, 0, 0x68uLL);
  v11 = 0;
  v5 = (__int64 *)(a2 + 16);
  v6 = (__int64 *)*v5;
  while ( v6 != v5 )
  {
    v7 = (__int64)v6;
    v6 = (__int64 *)*v6;
    if ( (*(_DWORD *)(v7 + 104) & 0x4000000) != 0 )
    {
      v8 = *(_DWORD *)(v7 + 228);
      if ( !a1 )
      {
        v9 = (v8 & 1) == 0;
        goto LABEL_10;
      }
      if ( a1 != 1 )
      {
        if ( a1 != 2 || (v8 & 3) != 0 )
        {
          continue;
        }
LABEL_9:
        v11 = 0;
        memset(v10, 0, 0x68uLL);
        *(_OWORD *)&v10[1] = *(_OWORD *)(v7 + 72);
        HIDWORD(v10[0]) = *(_DWORD *)(v7 + 224) & 1;
        LODWORD(v10[11]) = *(_DWORD *)(v7 + 208);
        LODWORD(v10[12]) = *(_DWORD *)(v7 + 216);
        v10[9] = *(_QWORD *)(v7 + 192);
        HIDWORD(v10[11]) = *(_DWORD *)(v7 + 212);
        HIDWORD(v10[12]) = *(_DWORD *)(v7 + 220);
        v10[10] = *(_QWORD *)(v7 + 200);
        v10[4] = &word_140B796F0;
        LODWORD(v10[3]) = 0x20000;
        *(_OWORD *)&v10[7] = *(_OWORD *)(v7 + 176);
        *(_OWORD *)&v10[5] = *(_OWORD *)(v7 + 160);
        PnpNotifyEarlyLaunchImageLoad((__int64)v10, (__int64)&v11);
        result = PnpDoPolicyCheck(v11, a1 != 1);
        v9 = result == 0;
LABEL_10:
        if ( !v9 )
        {
          result = MmCallDllInitialize(v7, v5);
        }
        continue;
      }
      if ( (v8 & 2) != 0 )
      {
        goto LABEL_9;
      }
    }
  }
  return result;
}
