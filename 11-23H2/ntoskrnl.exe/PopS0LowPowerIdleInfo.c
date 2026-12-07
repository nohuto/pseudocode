/*
 * XREFs of PopS0LowPowerIdleInfo
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PopAcquirePolicyLock
 *     PopNetIsDisconnectStandbyActive
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopS0LowPowerIdleInfo(__int64 a1)
{
  unsigned int v1; // ebx
  bool v2; // zf
  bool IsDisconnectStandbyActive; // al
  char v5; // cl
  int v6; // edx
  char v7; // cl
  char v8; // cl
  char v9; // cl
  char v10; // cl
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v2 = PopPlatformAoAc == 0;
  v12 = 0;
  *(_QWORD *)a1 = 0LL;
  if ( v2 )
  {
    return (unsigned int)-1073741637;
  }
  else
  {
    PopAcquirePolicyLock();
    IsDisconnectStandbyActive = PopNetIsDisconnectStandbyActive(&v12);
    v5 = *(_BYTE *)(a1 + 4);
    v6 = v12;
    *(_DWORD *)a1 = v12;
    v7 = (PopCsDeviceCompliance == 1) | v5 & 0xFE;
    *(_BYTE *)(a1 + 4) = v7;
    v8 = (dword_140D1C194 != 1 ? 0 : 2) | v7 & 0xFD;
    *(_BYTE *)(a1 + 4) = v8;
    v9 = (dword_140D1C198 != 1 ? 0 : 4) | v8 & 0xFB;
    *(_BYTE *)(a1 + 4) = v9;
    *(_BYTE *)(a1 + 4) = (dword_140D1C1A0 != 1 ? 0 : 8) | v9 & 0xF7;
    if ( (unsigned int)(v6 - 3) <= 1 )
    {
      v10 = IsDisconnectStandbyActive | *(_BYTE *)(a1 + 5) & 0xFE | 2;
    }
    else
    {
      v10 = IsDisconnectStandbyActive | *(_BYTE *)(a1 + 5) & 0xFC;
    }
    *(_BYTE *)(a1 + 5) = v10;
    PopReleasePolicyLock();
  }
  return v1;
}
