/*
 * XREFs of ?SetDBRange@CVolumeUnit@@QEAAXW4TAPERTYPE@@MMMN@Z
 * Callers:
 *     ??0CVolumeUnit@@QEAA@XZ
 *     ?GetLevelData@CVolumeHardware@@MEAAJXZ
 *     ?GetLevelData@CVolumeSoftware@@MEAAJXZ
 *     ?LoadDefaultVolumeForEndpoint@CVolumeSoftware@@AEAAJXZ
 *     ?LoadVolumeState@CVolumeSoftware@@AEAAJXZ
 *     ?VAD_AudiosrvServiceStart@CAudioSrv@@AEAAJXZ
 * Callees:
 *     ?TaperFromScalar@CVolumeUnit@@IEAANNN@Z
 *     pow
 */

void __fastcall CVolumeUnit::SetDBRange(__int64 a1, __int64 a2, float a3, float a4, int a5, __int64 a6)
{
  double v7; // xmm0_8
  double v8; // xmm8_8
  double v9; // xmm0_8
  double v10; // xmm6_8

  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 56) = a6;
  *(_DWORD *)(a1 + 16) = a5;
  *(float *)(a1 + 8) = a3;
  *(float *)(a1 + 12) = a4;
  *(float *)(a1 + 20) = a4;
  v7 = pow(10.0, a3 / 20.0);
  *(double *)(a1 + 48) = v7;
  v8 = v7;
  v9 = pow(10.0, a4 / 20.0);
  *(double *)(a1 + 40) = v9;
  v10 = v9;
  *(double *)(a1 + 24) = CVolumeUnit::TaperFromScalar((CVolumeUnit *)a1, v8, v9);
  *(double *)(a1 + 32) = CVolumeUnit::TaperFromScalar((CVolumeUnit *)a1, v10, v10);
}
