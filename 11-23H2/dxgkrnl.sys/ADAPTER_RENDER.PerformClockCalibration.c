/*
 * XREFs of ?PerformClockCalibration@ADAPTER_RENDER@@QEAAXXZ
 * Callers:
 *     ?DxgkpCalibrateGpuTimerDpc@@YAXPEAU_KDPC@@PEAX11@Z
 * Callees:
 *     ?DdiCalibrateGpuClock@ADAPTER_RENDER@@QEAAJIIPEAU_DXGK_GPUCLOCKDATA@@@Z
 *     __security_check_cookie
 *     McTemplateK0pqqxxx_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall ADAPTER_RENDER::PerformClockCalibration(ADAPTER_RENDER *this)
{
  __int64 v1; // rdx
  unsigned int i; // ebx
  unsigned int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // [rsp+20h] [rbp-78h]
  __int64 v12; // [rsp+28h] [rbp-70h]
  _DXGK_GPUCLOCKDATA v13; // [rsp+60h] [rbp-38h] BYREF

  v1 = *((_QWORD *)this + 2);
  for ( i = 0; i < *(_DWORD *)(v1 + 288); ++i )
  {
    v4 = 0;
    v5 = 344LL * i;
    v6 = *(_QWORD *)(v1 + 2808);
    v7 = *(unsigned __int16 *)(v5 + v6);
    if ( *(_WORD *)(v5 + v6) )
    {
      do
      {
        if ( !*(_BYTE *)(*((_QWORD *)this + 2) + 209LL) )
        {
          memset(&v13, 0, sizeof(v13));
          if ( (unsigned int)ADAPTER_RENDER::DdiCalibrateGpuClock(this, v4, i, &v13) )
          {
            WdLogSingleEntry1(1LL, 4188LL);
            if ( bTracingEnabled )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
              {
                McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                  v9,
                  v8,
                  v10,
                  0LL,
                  2,
                  -1,
                  L"Status == STATUS_SUCCESS",
                  92,
                  0,
                  0,
                  0,
                  0);
              }
            }
          }
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            LODWORD(v12) = i;
            LODWORD(v11) = v4;
            McTemplateK0pqqxxx_EtwWriteTransfer(
              v9,
              v8,
              v10,
              *((_QWORD *)this + 2),
              v11,
              v12,
              v13.GpuFrequency,
              v13.GpuClockCounter,
              v13.CpuClockCounter);
          }
        }
        ++v4;
      }
      while ( v4 < v7 );
    }
    v1 = *((_QWORD *)this + 2);
  }
}
