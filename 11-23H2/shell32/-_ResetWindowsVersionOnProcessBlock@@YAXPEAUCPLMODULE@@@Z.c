/*
 * XREFs of ?_ResetWindowsVersionOnProcessBlock@@YAXPEAUCPLMODULE@@@Z @ 0x1802D669C
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _ResetWindowsVersionOnProcessBlock(struct CPLMODULE *a1)
{
  struct _PEB *v1; // rdx
  __int64 v2; // rcx

  v1 = NtCurrentPeb();
  v2 = *((_QWORD *)a1 + 1) + *(int *)(*((_QWORD *)a1 + 1) + 60LL);
  if ( *(_WORD *)(v2 + 20) )
  {
    if ( *(_DWORD *)(v2 + 76) )
    {
      v1->OSMajorVersion = *(unsigned __int8 *)(v2 + 76);
      v1->OSMinorVersion = *(unsigned __int8 *)(v2 + 77);
      v1->OSBuildNumber = *(_WORD *)(v2 + 78);
      v1->OSPlatformId = (*(_DWORD *)(v2 + 76) ^ 0xBFFFFFFF) >> 30;
    }
  }
}
