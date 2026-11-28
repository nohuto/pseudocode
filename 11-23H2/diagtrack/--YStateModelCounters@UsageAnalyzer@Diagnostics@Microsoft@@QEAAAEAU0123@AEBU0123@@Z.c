/*
 * XREFs of ??YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800EA9B4
 * Callers:
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E9DA4 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800EAAF0 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800EAB14 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::operator+=(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r11
  __int64 v3; // rcx
  __int64 v4; // r10
  __int64 v5; // r11
  unsigned int v6; // edx
  unsigned int v7; // r8d
  __int64 v8; // r8
  __int64 v9; // r11
  __int64 v10; // r10
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r11
  __int64 v14; // r10
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r11
  __int64 v18; // r10
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r11
  __int64 v22; // r10
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r11
  __int64 v26; // r10
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // r10
  _QWORD *v30; // r11
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // r9
  __int64 v34; // r10
  __int64 v35; // r11
  __int64 v36; // r8
  __int64 v37; // r10

  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(a1, *a2);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(v3 + 8, *(_QWORD *)(v2 + 8));
  v6 = *(_DWORD *)(v4 + 16) + *(_DWORD *)(v5 + 16);
  if ( v6 < *(_DWORD *)(v4 + 16) )
    v6 = -1;
  *(_DWORD *)(v4 + 16) = v6;
  v7 = *(_DWORD *)(v4 + 20) + *(_DWORD *)(v5 + 20);
  if ( v7 < *(_DWORD *)(v4 + 20) )
    v7 = -1;
  *(_DWORD *)(v4 + 20) = v7;
  v8 = (unsigned int)(*(_DWORD *)(v4 + 24) + *(_DWORD *)(v5 + 24));
  if ( (unsigned int)v8 < *(_DWORD *)(v4 + 24) )
    v8 = 0xFFFFFFFFLL;
  *(_DWORD *)(v4 + 24) = v8;
  *(float *)(v4 + 28) = *(float *)(v5 + 28) + *(float *)(v4 + 28);
  *(float *)(v4 + 32) = *(float *)(v5 + 32) + *(float *)(v4 + 32);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    v4 + 36,
    *(unsigned __int16 *)(v5 + 36),
    v8,
    0xFFFFFFFFLL);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    v10 + 38,
    *(unsigned __int16 *)(v9 + 38),
    v11,
    v12);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    v14 + 40,
    *(unsigned __int16 *)(v13 + 40),
    v15,
    v16);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    v18 + 42,
    *(unsigned __int16 *)(v17 + 42),
    v19,
    v20);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    v22 + 44,
    *(unsigned __int16 *)(v21 + 44),
    v23,
    v24);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    v26 + 46,
    *(unsigned __int16 *)(v25 + 46),
    v27,
    v28);
  v31 = v30[6];
  if ( *(_QWORD *)(v29 + 48) >= v31 )
    v31 = *(_QWORD *)(v29 + 48);
  *(_QWORD *)(v29 + 48) = v31;
  v32 = v30[7];
  if ( *(_QWORD *)(v29 + 56) >= v32 )
    v32 = *(_QWORD *)(v29 + 56);
  *(_QWORD *)(v29 + 56) = v32;
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(v29 + 64, v30[8]);
  v36 = (unsigned int)(*(_DWORD *)(v34 + 72) + *(_DWORD *)(v35 + 72));
  if ( (unsigned int)v36 >= *(_DWORD *)(v34 + 72) )
    v33 = (unsigned int)v36;
  *(_DWORD *)(v34 + 72) = v33;
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    v34 + 76,
    *(unsigned __int16 *)(v35 + 76),
    v36,
    v33);
  return v37;
}
