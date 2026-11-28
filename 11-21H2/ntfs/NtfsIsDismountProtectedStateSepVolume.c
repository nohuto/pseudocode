/*
 * XREFs of NtfsIsDismountProtectedStateSepVolume @ 0x1C0228EA4
 * Callers:
 *     NtfsDismountVolume @ 0x1C016FB20 (NtfsDismountVolume.c)
 * Callees:
 *     RtlStringCchLengthA @ 0x1C0005768 (RtlStringCchLengthA.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C006FE48 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     NtfsDeviceIoControl @ 0x1C00D1A74 (NtfsDeviceIoControl.c)
 */

bool __fastcall NtfsIsDismountProtectedStateSepVolume(__int64 a1, _DEVICE_OBJECT *a2)
{
  char v4; // bl
  int v5; // r15d
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int16 v8; // r11
  unsigned __int16 v9; // ax
  __int16 v10; // r11
  unsigned int v11; // ebp
  _BYTE *PoolWithTag; // rax
  _BYTE *v13; // r14
  __int64 v14; // rcx
  __int16 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int16 v19; // r8
  int v20; // r9d
  __int64 v21; // rax
  char v22; // cl
  __int64 v23; // rax
  __int64 v24; // rcx
  _QWORD v26[18]; // [rsp+60h] [rbp-A8h] BYREF
  size_t pcchLength; // [rsp+120h] [rbp+18h] BYREF

  v4 = 0;
  if ( RtlIsStateSeparationEnabled() )
  {
    memset(v26, 0, 0x8CuLL);
    v5 = NtfsDeviceIoControl(a1, a2, 0x70048u, 0, 0LL, 0, v26, 0x90u, 0LL);
    if ( v5 >= 0 )
    {
      if ( LODWORD(v26[0]) == 1 )
      {
        v24 = *(_QWORD *)&NtfsDisallowDismountPartGuids->Data1 - v26[4];
        if ( *(_QWORD *)&NtfsDisallowDismountPartGuids->Data1 == v26[4] )
          v24 = *(_QWORD *)NtfsDisallowDismountPartGuids->Data4 - v26[5];
        return v24 == 0;
      }
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 96);
      pcchLength = 0LL;
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 248);
        v8 = *(_WORD *)(v6 + 7936) >> 1;
        if ( v7 )
        {
          v9 = *(_WORD *)(v7 + 6);
          if ( v9 > 0x40u || (v9 & 1) != 0 )
            v9 = 0;
          v8 += v9 >> 1;
        }
        if ( v8 )
        {
          if ( RtlStringCchLengthA("Partition query failed-", 0x80uLL, &pcchLength) >= 0 )
          {
            v11 = pcchLength;
            PoolWithTag = ExAllocatePoolWithTag(PoolType, (__int16)(v10 + pcchLength) + 2LL, 0x6554744Eu);
            v13 = PoolWithTag;
            if ( PoolWithTag )
            {
              memmove(PoolWithTag, "Partition query failed-", v11);
              v14 = *(unsigned __int16 *)(v6 + 7936);
              if ( (v14 & 0xFFFFFFFE) != 0 )
              {
                v15 = 0;
                do
                {
                  v14 = v15++;
                  v16 = (__int16)v11;
                  LOWORD(v11) = v11 + 1;
                  v13[v16] = *(_BYTE *)(*(_QWORD *)(v6 + 7944) + 2 * v14) & 0x7F;
                }
                while ( v15 < *(_WORD *)(v6 + 7936) >> 1 );
              }
              v17 = *(_QWORD *)(v6 + 248);
              if ( v17 )
              {
                v14 = *(unsigned __int16 *)(v17 + 6);
                if ( (unsigned __int16)v14 > 0x40u || (v14 & 1) != 0 )
                  v14 = 0LL;
                v18 = (__int16)v11;
                v19 = 0;
                LOWORD(v11) = v11 + 1;
                v20 = (unsigned __int16)v14 >> 1;
                v13[v18] = 45;
                if ( v20 )
                {
                  do
                  {
                    v21 = v19++;
                    v22 = *(_BYTE *)(v17 + 2 * v21 + 32);
                    v23 = (__int16)v11;
                    LOBYTE(v14) = v22 & 0x7F;
                    LOWORD(v11) = v11 + 1;
                    v13[v23] = v14;
                  }
                  while ( v19 < v20 );
                }
              }
              v13[(__int16)v11] = 0;
              MicrosoftTelemetryAssertTriggeredArgsMsgKM(v14, v5, *(_DWORD *)(v6 + 4), (__int64)v13);
              ExFreePoolWithTag(v13, 0);
            }
          }
        }
      }
    }
  }
  return v4;
}
