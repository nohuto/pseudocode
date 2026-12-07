/*
 * XREFs of ?ReleaseOutputDataPointer@CCrossProcessServerOutputEndpoint@@UEAAXPEBUAPO_CONNECTION_PROPERTY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidOffset@CCrossProcessBaseEndpoint@@IEAA_N_J@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0pqxxx_EventWriteTransfer
 *     memcpy_0
 */

void __fastcall CCrossProcessServerOutputEndpoint::ReleaseOutputDataPointer(
        CCrossProcessServerOutputEndpoint *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CCrossProcessBaseEndpoint *v4; // rsi
  UINT32 *v5; // r12
  const struct APO_CONNECTION_PROPERTY *v6; // r13
  UINT32 v8; // r15d
  __int64 v9; // r14
  APO_BUFFER_FLAGS u32BufferFlags; // r8d
  __int64 v11; // r9
  __int128 v12; // xmm1
  unsigned int v13; // ebx
  int v14; // ecx
  unsigned int v15; // r14d
  unsigned int v16; // r15d
  unsigned int v17; // ebx
  __int64 v18; // rbx
  unsigned int v19; // r8d
  float v20; // xmm0_4
  __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned int Size; // [rsp+40h] [rbp-40h]
  __int128 v24; // [rsp+48h] [rbp-38h] BYREF
  __int128 v25; // [rsp+58h] [rbp-28h]
  __int64 v26; // [rsp+68h] [rbp-18h]

  v4 = (CCrossProcessServerOutputEndpoint *)((char *)this - 464);
  v5 = (UINT32 *)(a2 + 8);
  v6 = (const struct APO_CONNECTION_PROPERTY *)a2;
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer((__int64)this, a2, (__int64)this - 464, 11, *v5, 0, 0);
  }
  v8 = *v5;
  if ( *v5 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)this - 49) + 164LL) & 1) != 0 )
    {
      v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(*((_QWORD *)this - 49) + 16LL), 0LL, 0LL);
      if ( CCrossProcessBaseEndpoint::IsValidOffset(v4, v9, a3, a4) )
      {
        u32BufferFlags = v6->u32BufferFlags;
        if ( u32BufferFlags )
        {
          v11 = *((_QWORD *)this - 48);
          v12 = *((_OWORD *)this + 7);
          v13 = *((_DWORD *)this - 94) * v8;
          a2 = v9 % *((unsigned int *)this - 78);
          v14 = *((_DWORD *)this + 4);
          v15 = *(_DWORD *)(v11 + 160) + a2;
          v24 = *((_OWORD *)this + 6);
          v26 = *((_QWORD *)this + 16);
          v25 = v12;
          if ( v14 )
          {
            if ( v14 == 1 )
            {
              v16 = *((_DWORD *)this + 22);
              if ( !v16 )
              {
                v16 = v13;
              }
              v17 = *(_DWORD *)(v11 + 164);
              if ( v16 + v15 > v17 )
              {
                v18 = v17 - v15;
                Size = v16 - v18;
                if ( u32BufferFlags != BUFFER_SILENT )
                {
                  memcpy_0((void *)(*((_QWORD *)this - 49) + v15), *((const void **)this - 44), (unsigned int)v18);
                  memcpy_0(
                    (void *)(*((_QWORD *)this - 49) + *(unsigned int *)(*((_QWORD *)this - 48) + 160LL)),
                    (const void *)(v18 + *((_QWORD *)this - 44)),
                    Size);
                }
                (*(void (__fastcall **)(CCrossProcessBaseEndpoint *, __int64, _QWORD, _QWORD, __int128 *, APO_BUFFER_FLAGS, _DWORD))(*(_QWORD *)v4 + 88LL))(
                  v4,
                  1LL,
                  v15,
                  (unsigned int)v18 / *((_DWORD *)this - 94),
                  &v24,
                  v6->u32BufferFlags,
                  0);
                v19 = *((_DWORD *)this - 94);
                v20 = *((float *)this - 77);
                HIDWORD(v26) = 2;
                v21 = (unsigned int)v18 / v19;
                *(_QWORD *)&v25 = v25 - v21;
                v22 = *((_QWORD *)this - 48);
                *((_QWORD *)&v25 + 1) += (unsigned int)(int)((double)(int)v21 * 10000000.0 / v20 + 0.5);
                (*(void (__fastcall **)(CCrossProcessBaseEndpoint *, __int64, _QWORD, _QWORD, __int128 *, APO_BUFFER_FLAGS, _DWORD))(*(_QWORD *)v4 + 88LL))(
                  v4,
                  1LL,
                  *(unsigned int *)(v22 + 160),
                  Size / v19,
                  &v24,
                  v6->u32BufferFlags,
                  0);
                _InterlockedExchangeAdd64((volatile signed __int64 *)(*((_QWORD *)this - 49) + 16LL), v16);
              }
              else
              {
                if ( u32BufferFlags != BUFFER_SILENT )
                {
                  memcpy_0((void *)(*((_QWORD *)this - 49) + v15), *((const void **)this - 44), v16);
                }
                _InterlockedExchangeAdd64((volatile signed __int64 *)(*((_QWORD *)this - 49) + 16LL), v16);
                (*(void (__fastcall **)(CCrossProcessBaseEndpoint *, __int64, _QWORD, _QWORD, __int128 *, APO_BUFFER_FLAGS, _DWORD))(*(_QWORD *)v4 + 88LL))(
                  v4,
                  1LL,
                  v15,
                  v16 / *((_DWORD *)this - 94),
                  &v24,
                  v6->u32BufferFlags,
                  0);
              }
            }
          }
          else
          {
            (*(void (__fastcall **)(CCrossProcessBaseEndpoint *, __int64, _QWORD, _QWORD, __int128 *, APO_BUFFER_FLAGS, int))(*(_QWORD *)v4 + 88LL))(
              v4,
              1LL,
              v15,
              v8,
              &v24,
              u32BufferFlags,
              1);
            if ( v6->u32BufferFlags )
            {
              _InterlockedExchangeAdd64((volatile signed __int64 *)(*((_QWORD *)this - 49) + 16LL), v13);
            }
          }
        }
      }
    }
  }
  *((_DWORD *)this + 4) = 3;
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(*v5, a2, (__int64)v4, 12, *v5, 0, v6->u32BufferFlags);
  }
}
