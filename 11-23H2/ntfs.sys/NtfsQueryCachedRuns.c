/*
 * XREFs of NtfsQueryCachedRuns
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireSharedFcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsQueryCachedRunsFillBins
 *     NtfsQueryCachedRunsFillRuns
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsQueryCachedRuns(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v5; // eax
  unsigned int v7; // ebx
  unsigned int Options; // eax
  __m128i *Parameters; // rdi
  __int64 Length; // rsi
  _DWORD *UserBuffer; // rbx
  __int64 v12; // r12
  int v13; // eax
  __int64 v14; // rdi
  unsigned int v15; // r8d
  __int64 v16; // rcx
  unsigned __int64 v17; // r10
  _DWORD *v18; // r13
  _DWORD *v19; // rbx
  __int64 *i; // rsi
  _DWORD *v21; // r8
  __int64 j; // r12
  __int64 v23; // r11
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // r9
  char v26; // [rsp+70h] [rbp-B8h] BYREF
  char v27; // [rsp+71h] [rbp-B7h]
  unsigned int v28; // [rsp+74h] [rbp-B4h]
  _DWORD *v29; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-A8h] BYREF
  int v31; // [rsp+88h] [rbp-A0h]
  unsigned __int64 v32; // [rsp+90h] [rbp-98h] BYREF
  int v33; // [rsp+98h] [rbp-90h]
  __int64 v34; // [rsp+A0h] [rbp-88h]
  _DWORD *v35; // [rsp+A8h] [rbp-80h]
  _QWORD v36[2]; // [rsp+B0h] [rbp-78h] BYREF
  int v37; // [rsp+C0h] [rbp-68h]
  unsigned __int64 v38; // [rsp+C8h] [rbp-60h]
  __m128i v39; // [rsp+D0h] [rbp-58h] BYREF
  __m128i v40; // [rsp+E0h] [rbp-48h]
  __int64 v41; // [rsp+F0h] [rbp-38h]

  v34 = a1;
  v30 = 0LL;
  v32 = 0LL;
  v29 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v31 = 0;
  v27 = 0;
  v26 = 0;
  v5 = NtfsDecodeFileObject(
         a1,
         (__int64)CurrentStackLocation->FileObject,
         (__int64)&v30,
         v36,
         (__int64)&v32,
         (__int64)&v29,
         1);
  if ( (unsigned int)(v5 - 2) <= 2 || v5 == 6 )
  {
    if ( (v29[26] & 0x200) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v36[1] = *(_QWORD *)(v30 + 248) + 32LL;
        McTemplateU0ppwwdpiwd_EtwWriteTransfer(
          *((unsigned __int16 *)v29 + 8) >> 1,
          &fsctrl_c37813,
          KeGetCurrentThread());
      }
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1293C5u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1293C6u);
      }
      return v7;
    }
    Options = CurrentStackLocation->Parameters.Create.Options;
    Parameters = (__m128i *)CurrentStackLocation->Parameters.CreatePipe.Parameters;
    Length = CurrentStackLocation->Parameters.Read.Length;
    UserBuffer = a2->UserBuffer;
    v29 = UserBuffer;
    if ( Options < 0x28 || (unsigned int)Length < 0xC )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1293D6u);
      }
      v28 = -1073741789;
      goto LABEL_69;
    }
    if ( a2->RequestorMode )
    {
      ProbeForRead(Parameters, Options, 4u);
      v12 = (unsigned int)Length;
      v36[0] = Length;
      ProbeForWrite(UserBuffer, (unsigned int)Length, 4u);
      v26 = 0;
    }
    else
    {
      if ( Parameters != (__m128i *)(((unsigned __int64)Parameters->m128i_u64 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        || UserBuffer != (_DWORD *)(((unsigned __int64)UserBuffer + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x1293E8u);
        }
        v28 = -1073741592;
        goto LABEL_69;
      }
      v12 = Length;
      v36[0] = Length;
    }
    v26 = 1;
    v39 = *Parameters;
    v40 = Parameters[1];
    v41 = Parameters[2].m128i_i64[0];
    v26 = 0;
    v13 = _mm_cvtsi128_si32(v39);
    if ( !v13 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1293F9u);
      }
      v28 = -1073741811;
      goto LABEL_69;
    }
    if ( v13 != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x1293FFu);
      }
      v28 = -1073741637;
      goto LABEL_69;
    }
    v14 = v30;
    if ( (*(_DWORD *)(v30 + 4) & 1) != 0 )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v30 + 72) + 176LL), *(_QWORD *)(v30 + 72), 4);
      v27 = 1;
      if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
      {
        v17 = (unsigned __int64)UserBuffer + v12;
        v32 = (unsigned __int64)UserBuffer + v12;
        v18 = UserBuffer;
        v35 = UserBuffer;
        *UserBuffer = v39.m128i_i32[0];
        v26 = 0;
        v19 = UserBuffer + 3;
        v29 = v19;
        for ( i = *(__int64 **)(v30 + 512); i != (__int64 *)(v30 + 512); i = (__int64 *)*i )
        {
          v33 = 0;
          v21 = 0LL;
          v38 = 0LL;
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v33 = j;
            if ( (unsigned int)j > 0x1F )
            {
              break;
            }
            v23 = i[j + 20];
            v35 = (_DWORD *)v23;
            v24 = ((unsigned __int64)v19 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v23 )
            {
              v25 = v24 + 72;
              if ( v24 + 72 <= v17 )
              {
                v26 = 1;
                *(_QWORD *)v24 = 0LL;
                *(_DWORD *)(v24 + 8) = 0;
                *(_DWORD *)(v24 + 12) = *((_DWORD *)i + 14);
                *(_QWORD *)(v24 + 16) = *(_QWORD *)(v23 + 48);
                LOBYTE(v16) = *(_BYTE *)(v30 + 488);
                *(_QWORD *)(v24 + 24) = 1LL << *(_BYTE *)(v23 + 70) << v16;
                *(_QWORD *)(v24 + 32) = 0LL;
                *(_QWORD *)(v24 + 40) = 0LL;
                *(_DWORD *)(v24 + 48) = *(unsigned __int16 *)(v23 + 56);
                *(_QWORD *)(v24 + 52) = 0LL;
                *(_QWORD *)(v24 + 60) = 0LL;
                if ( v31 )
                {
                  *v21 = v24 - (_DWORD)v21;
                }
                else
                {
                  v31 = v24 - (_DWORD)v18;
                  v37 = v24 - (_DWORD)v18;
                }
                v26 = 0;
              }
              v29 = (_DWORD *)(v24 + 72);
              if ( v25 + *((unsigned __int16 *)i + 20) <= v17 )
              {
                v26 = 1;
                memmove((void *)(v24 + 72), (const void *)i[6], *((unsigned __int16 *)i + 20));
                *(_DWORD *)(v24 + 4) = 72;
                *(_DWORD *)(v24 + 8) = *((unsigned __int16 *)i + 20);
                v26 = 0;
                v25 = v24 + 72;
                v17 = v32;
                v23 = (__int64)v35;
              }
              v19 = (_DWORD *)(v25 + *((unsigned __int16 *)i + 20));
              v29 = v19;
              if ( (v39.m128i_i8[4] & 1) != 0 )
              {
                NtfsQueryCachedRunsFillBins(v16, (__int64)&v39, v23, (_DWORD *)v24, &v29, v17, &v26);
                v19 = v29;
              }
              if ( (v39.m128i_i8[4] & 2) != 0 )
              {
                NtfsQueryCachedRunsFillRuns(v16, (__int64)&v39, (__int64)v35, (_DWORD *)v24, &v29, v32, &v26);
                v19 = v29;
              }
              v21 = (_DWORD *)v24;
              v38 = v24;
              v17 = v32;
            }
          }
        }
        v18[2] = v31;
        v18[1] = (_DWORD)v19 - (_DWORD)v18;
        v26 = 0;
        if ( (unsigned __int64)v19 <= v17 )
        {
          a2->IoStatus.Information = (unsigned int)((_DWORD)v19 - (_DWORD)v18);
          v28 = 0;
        }
        else
        {
          a2->IoStatus.Information = v36[0];
          v28 = -2147483643;
        }
        goto LABEL_69;
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_37;
      }
      v15 = 1217550;
    }
    else
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_37:
        v28 = -1073741202;
LABEL_69:
        if ( v27 )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v30 + 72) + 176LL), 0);
        }
        v7 = v28;
        if ( NtfsStatusDebugFlags
          && v28
          && v28 != 294
          && v28 - 298 > 1
          && v28 < 0xFFFFFFED
          && v28 != -1073741802
          && v28 + 2147483643 > 1
          && v28 != -1073741807
          && v28 != 259
          && v28 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v28, 0x1294B0u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v7, a2 != 0LL, (v7 & 0x80000000) == 0);
        return v7;
      }
      v15 = 1217541;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v15);
    goto LABEL_37;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1293AFu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1293B0u);
  }
  return 3221225485LL;
}
