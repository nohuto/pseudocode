/*
 * XREFs of ?GreGetCharWidthInfo@@YAHPEAUHDC__@@PEAU_CHWIDTHINFO@@W4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiGetCharWidthInfo
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     bFToL
 */

__int64 __fastcall GreGetCharWidthInfo(__int64 a1, int *a2, int a3)
{
  unsigned int v4; // esi
  int v5; // eax
  __int64 v6; // rbx
  int v7; // eax
  float v8; // xmm1_4
  int v9; // r8d
  int v10; // r8d
  _DWORD v12[4]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v13[4]; // [rsp+40h] [rbp-40h] BYREF
  char v14[32]; // [rsp+60h] [rbp-20h] BYREF
  int v15; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+38h] BYREF

  v15 = a3;
  v4 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v13, a1);
  if ( v13[0] )
  {
    v5 = *(unsigned __int16 *)(v13[0] + 12LL);
    v16 = 0LL;
    v12[1] = v5;
    v12[0] = 17;
    if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v16, (struct XDCOBJ *)v13, 0, 2u, (const struct RFONTOBJ::Tag *)v12) )
    {
      GreAcquireSemaphore(*(_QWORD *)(v16 + 504));
    }
    v6 = v16;
    if ( v16 && *(_QWORD *)(*(_QWORD *)(v16 + 96) + 3056LL) )
    {
      v7 = *(_DWORD *)(v16 + 696);
      if ( (*(_DWORD *)(*(_QWORD *)(v13[0] + 976LL) + 340LL) & 0x802) == 0x802 )
      {
        *a2 = v7;
        a2[1] = *(_DWORD *)(v6 + 700);
        a2[2] = *(_DWORD *)(v6 + 704);
      }
      else
      {
        v8 = *(float *)(v16 + 680);
        v15 = 0;
        bFToL((float)(16 * v7) * v8, &v15, 0);
        v9 = v15;
        v15 = 0;
        *a2 = v9;
        bFToL((float)(16 * *(_DWORD *)(v6 + 700)) * v8, &v15, 0);
        v10 = v15;
        v15 = 0;
        a2[1] = v10;
        bFToL((float)(16 * *(_DWORD *)(v6 + 704)) * v8, &v15, 0);
        a2[2] = v15;
      }
      v4 = 1;
    }
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v16);
    if ( v13[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v13);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v14);
  return v4;
}
