/*
 * XREFs of NtGdiGetCharWidthInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GreGetCharWidthInfo@@YAHPEAUHDC__@@PEAU_CHWIDTHINFO@@W4EntryPoint@RFONTOBJ@@@Z
 */

__int64 __fastcall NtGdiGetCharWidthInfo(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  int v5; // r8d
  unsigned int CharWidthInfo; // ebx
  __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+28h] [rbp-40h]
  _BYTE v10[56]; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0LL;
  v9 = 0;
  v4 = SGDGetSessionState(a1);
  EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v10, *(struct Gre::Full::SESSION_GLOBALS **)(v4 + 32));
  CharWidthInfo = GreGetCharWidthInfo(a1, (int *)&v8, v5);
  if ( CharWidthInfo )
  {
    if ( a2 + 12 > MmUserProbeAddress || a2 + 12 <= a2 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *(_QWORD *)a2 = v8;
    *(_DWORD *)(a2 + 8) = v9;
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v10);
  return CharWidthInfo;
}
