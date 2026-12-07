/*
 * XREFs of ?ApplyAccelerationToDelta@CMouseProcessor@@AEAAXJJUtagPOINT@@_NPEAU_SUBPIXELS@@PEAJ3@Z
 * Callers:
 *     ?GetMouseCoordinateRelative@CMouseProcessor@@AEAAXJJPEAUtagPOINT@@PEAU_SUBPIXELS@@_K2W4GetMouseCoordinateOptions@@@Z
 *     ?PrepareDataForIntercept@CMouseProcessor@@AEAAXAEBVMouseInputDataEx@1@_NPEAU_MouseInterceptorData@@@Z
 * Callees:
 *     ??0CLockedInputSpace@@QEAA@XZ
 *     ?RegionFromPoint@Mouse@InputConfig@@SA_NUtagPOINT@@PEAVCLockedInputSpaceRegion@@@Z
 *     DoAccel
 *     GetNormalizedMouseSensitivityFactor
 *     rand
 */

void __fastcall CMouseProcessor::ApplyAccelerationToDelta(
        CMouseProcessor *this,
        int a2,
        int a3,
        POINT a4,
        bool a5,
        struct _SUBPIXELS *a6,
        int *a7,
        int *a8)
{
  int v9; // edi
  int v10; // esi
  __int64 v12; // rcx
  struct _SUBPIXELS *v13; // r9
  __int64 v14; // rcx
  int NormalizedMouseSensitivityFactor; // eax
  int v16; // ecx
  int v17; // edx
  int v18; // r8d
  int v19; // edx
  struct _SUBPIXELS *v20; // rbx
  int v21; // edx
  int v22; // eax
  __int64 v23[2]; // [rsp+20h] [rbp-10h] BYREF
  int v24; // [rsp+58h] [rbp+28h] BYREF
  int v25; // [rsp+60h] [rbp+30h] BYREF

  v25 = a3;
  v24 = a2;
  v9 = a3;
  v10 = a2;
  if ( a5
    && (*(_BYTE *)(*(_QWORD *)(SGDGetUserSessionState(this) + 16008) + 112LL)
     || (*(_DWORD *)(SGDGetUserSessionState(v12) + 16820) & 0x40) == 0) )
  {
    v13 = (struct _SUBPIXELS *)v23;
    v14 = 1LL;
LABEL_7:
    DoAccel(v14, &v24, &v25, v13);
    v9 = v25;
    v10 = v24;
    goto LABEL_20;
  }
  if ( *(_BYTE *)(*(_QWORD *)(SGDGetUserSessionState(this) + 16008) + 112LL) )
  {
    v13 = a6;
    v14 = 0LL;
    goto LABEL_7;
  }
  CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v23);
  InputConfig::Mouse::RegionFromPoint(a4, (struct CLockedInputSpaceRegion *)v23);
  NormalizedMouseSensitivityFactor = GetNormalizedMouseSensitivityFactor(v23[0]);
  if ( NormalizedMouseSensitivityFactor == 256 )
  {
    v22 = rand();
    v20 = a6;
    *(_DWORD *)a6 = v22 % 0x10000;
    v21 = rand() % 0x10000;
  }
  else
  {
    if ( v10 )
    {
      v16 = *((_DWORD *)this + 13) + v10 * NormalizedMouseSensitivityFactor;
      v10 = v16 / 256;
      v17 = v16 % 256;
      *((_DWORD *)this + 13) = v16 % 256;
      if ( v16 < 0 && v17 > 0 )
      {
        ++v10;
        *((_DWORD *)this + 13) = v17 - 256;
      }
    }
    if ( v9 )
    {
      v18 = *((_DWORD *)this + 14) + v9 * NormalizedMouseSensitivityFactor;
      v9 = v18 / 256;
      v19 = v18 % 256;
      *((_DWORD *)this + 14) = v18 % 256;
      if ( v18 < 0 && v19 > 0 )
      {
        ++v9;
        *((_DWORD *)this + 14) = v19 - 256;
      }
    }
    v20 = a6;
    *(_DWORD *)a6 = *((_DWORD *)this + 13) << 8;
    v21 = *((_DWORD *)this + 14) << 8;
  }
  *((_DWORD *)v20 + 1) = v21;
  ExReleaseResourceLite(*(PERESOURCE *)v23[1]);
  KeLeaveCriticalRegion();
LABEL_20:
  *a7 = v10;
  *a8 = v9;
}
