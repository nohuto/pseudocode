/*
 * XREFs of ?GatherKeyboardDeviceSummaryInfo@CKeyboardProcessor@@QEAAXPEAUDEVICEINFO@@PEAK@Z
 * Callers:
 *     ?GatherDeviceInfoSummaryInformation@CBaseInput@@AEAAXPEAUDEVICEINFO@@PEAK1PEAH11@Z
 * Callees:
 *     wcsncmp
 */

void __fastcall CKeyboardProcessor::GatherKeyboardDeviceSummaryInfo(
        CKeyboardProcessor *this,
        struct DEVICEINFO *a2,
        unsigned int *a3)
{
  const wchar_t *v3; // rcx
  unsigned __int16 v6; // si
  __int64 v7; // xmm0_8
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int128 v13; // [rsp+20h] [rbp-18h]

  v3 = (const wchar_t *)*((_QWORD *)a2 + 27);
  if ( !v3 || wcsncmp(v3, L"\\??\\Root#RDP", 0xCuLL) )
  {
    LOBYTE(v3) = *((_BYTE *)a2 + 456);
    if ( (unsigned __int8)((_BYTE)v3 - 7) <= 1u || (_BYTE)v3 == 4 && *((_BYTE *)a2 + 457) != 0xFF )
    {
      v6 = *(_WORD *)(SGDGetUserSessionState(v3) + 12572);
      v13 = *(_OWORD *)((char *)a2 + 456);
      v7 = *((_QWORD *)a2 + 59);
      v8 = *((_DWORD *)a2 + 120);
      v10 = SGDGetUserSessionState(v9);
      *(_OWORD *)(v10 + 12568) = v13;
      *(_QWORD *)(v10 + 12584) = v7;
      *(_DWORD *)(v10 + 12592) = v8;
      if ( v6 > *(_WORD *)(SGDGetUserSessionState(v11) + 12572) )
      {
        *(_WORD *)(SGDGetUserSessionState(v12) + 12572) = v6;
      }
    }
  }
  ++*a3;
}
