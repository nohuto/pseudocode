/*
 * XREFs of ??0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x180038C78
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x1800298C4 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 *     ??0CExpansionExperienceManager@@QEAA@XZ @ 0x1800386A0 (--0CExpansionExperienceManager@@QEAA@XZ.c)
 *     ??0CHostExperienceManager@@QEAA@XZ @ 0x180038754 (--0CHostExperienceManager@@QEAA@XZ.c)
 *     ??0CPenWorkspaceExperienceManager@@QEAA@XZ @ 0x18003881C (--0CPenWorkspaceExperienceManager@@QEAA@XZ.c)
 *     ??0CSoftLandingExperienceManager@@QEAA@XZ @ 0x180038B58 (--0CSoftLandingExperienceManager@@QEAA@XZ.c)
 *     ??0CDevicePickerExperienceManager@@QEAA@XZ @ 0x180211660 (--0CDevicePickerExperienceManager@@QEAA@XZ.c)
 *     ??0CMiracastBannerExperienceManager@@QEAA@XZ @ 0x180214020 (--0CMiracastBannerExperienceManager@@QEAA@XZ.c)
 *     ??0CSharePickerExperienceManager@@QEAA@XZ @ 0x18022B370 (--0CSharePickerExperienceManager@@QEAA@XZ.c)
 *     ??0CTestExperienceManager@@QEAA@XZ @ 0x180232F04 (--0CTestExperienceManager@@QEAA@XZ.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x180234A70 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSingleViewShellExperience::CSingleViewShellExperience(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 76) = 1;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_WORD *)(a1 + 52) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = a2;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_OWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 128) = SHTaskPoolGetUniqueContext();
  *(_DWORD *)(a1 + 132) = a3;
  *(_DWORD *)(a1 + 136) = 0;
  *(_WORD *)(a1 + 140) = 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_DWORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  result = a1;
  *(_BYTE *)(a1 + 200) = 0;
  return result;
}
