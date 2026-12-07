/*
 * XREFs of NtGdiGetKerningPairs
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GreGetKerningPairs@@YAKPEAUHDC__@@KPEAUtagKERNINGPAIR@@W4EntryPoint@RFONTOBJ@@@Z
 *     memmove
 */

__int64 __fastcall NtGdiGetKerningPairs(__int64 a1, unsigned int a2, char *a3)
{
  unsigned int v6; // ebx
  const void *v7; // rdi
  __int64 v8; // rax
  unsigned int KerningPairs; // eax
  size_t v10; // r8
  _BYTE v12[48]; // [rsp+20h] [rbp-48h] BYREF

  v6 = 0;
  v7 = 0LL;
  if ( a3 && a2 <= 0x4E2000 )
  {
    v7 = (const void *)AllocFreeTmpBuffer(8 * a2);
  }
  if ( !a3 || v7 )
  {
    v8 = SGDGetSessionState(a1);
    EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v12, *(struct Gre::Full::SESSION_GLOBALS **)(v8 + 32));
    KerningPairs = GreGetKerningPairs(a1, a2, (unsigned __int64)v7, 0xFu);
    v6 = KerningPairs;
    if ( a3 )
    {
      if ( KerningPairs > a2 )
      {
        v6 = 0;
      }
      if ( v6 )
      {
        v10 = 8LL * v6;
        if ( (unsigned __int64)&a3[v10] > MmUserProbeAddress || &a3[v10] <= a3 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(a3, v7, v10);
      }
      FreeTmpBuffer((__int64)v7);
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v12);
  }
  return v6;
}
