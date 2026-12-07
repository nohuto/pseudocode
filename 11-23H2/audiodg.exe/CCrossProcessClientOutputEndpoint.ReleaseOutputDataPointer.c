/*
 * XREFs of ?ReleaseOutputDataPointer@CCrossProcessClientOutputEndpoint@@UEAAXPEBUAPO_CONNECTION_PROPERTY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidOffset@CCrossProcessBaseEndpoint@@IEAA_N_J@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0pqxxx_EventWriteTransfer
 *     memcpy_0
 *     memset_0
 */

void __fastcall CCrossProcessClientOutputEndpoint::ReleaseOutputDataPointer(
        CCrossProcessClientOutputEndpoint *this,
        const struct APO_CONNECTION_PROPERTY *a2,
        __int64 a3,
        __int64 a4)
{
  UINT32 u32ValidFrameCount; // r14d
  __int64 v5; // r8
  unsigned int v6; // esi
  signed __int64 v9; // rax
  CCrossProcessBaseEndpoint *v10; // r12
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int32 v15; // ecx
  unsigned int v16; // ebp
  void *v17; // rcx
  unsigned __int64 v18; // rbp
  size_t v19; // r8
  int v20; // edx
  unsigned int v21; // ebp
  void *v22; // rcx
  int v23; // ebx
  int v24; // edx
  int v25; // ebx
  void *v26; // rax
  void *v27; // rax
  void *v28; // rax

  u32ValidFrameCount = a2->u32ValidFrameCount;
  v5 = *((_QWORD *)this - 48);
  LOBYTE(v6) = 0;
  v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 16), 0LL, 0LL);
  v10 = (CCrossProcessClientOutputEndpoint *)((char *)this - 456);
  v11 = v9;
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer((__int64)this, (__int64)a2, (__int64)this - 456, 19, u32ValidFrameCount, v9, 0);
  }
  if ( CCrossProcessBaseEndpoint::IsValidOffset(v10, v11, v5, a4) )
  {
    if ( u32ValidFrameCount )
    {
      v13 = *((unsigned int *)this - 76);
      v14 = *((_QWORD *)this - 47);
      v12 = *(_DWORD *)(v14 + 160) + (unsigned int)(v11 % v13);
      v6 = *((_DWORD *)this - 92) * u32ValidFrameCount;
      if ( (unsigned int)v12 <= *(_DWORD *)(v14 + 164) )
      {
        if ( u32ValidFrameCount >= *((_DWORD *)this + 5) || (v15 = 1, (*((_BYTE *)this - 280) & 1) == 0) )
        {
          v15 = 0;
        }
        _InterlockedExchange((volatile __int32 *)(*((_QWORD *)this - 48) + 176LL), v15);
        v13 = *((unsigned int *)this + 4);
        if ( !(_DWORD)v13 )
        {
          v18 = v6;
          if ( a2->u32BufferFlags != BUFFER_SILENT )
          {
            goto LABEL_31;
          }
          v25 = 128;
          v19 = v6;
          if ( *((_DWORD *)this - 88) != 8 )
          {
            v25 = 0;
          }
          v17 = (void *)(*((_QWORD *)this - 48) + (unsigned int)v12);
          v20 = v25;
          goto LABEL_30;
        }
        if ( (_DWORD)v13 != 1 )
        {
          goto LABEL_32;
        }
        v16 = *(_DWORD *)(*((_QWORD *)this - 47) + 164LL);
        if ( (unsigned int)v12 + v6 <= v16 )
        {
          if ( v6 > v16 )
          {
            goto LABEL_32;
          }
          v17 = (void *)(*((_QWORD *)this - 48) + (unsigned int)v12);
          v18 = v6;
          v19 = v6;
          if ( a2->u32BufferFlags == BUFFER_VALID )
          {
            memcpy_0(v17, *((const void **)this - 43), v6);
LABEL_31:
            _InterlockedExchangeAdd64((volatile signed __int64 *)(*((_QWORD *)this - 48) + 16LL), v18);
            goto LABEL_32;
          }
          v20 = 128;
          if ( *((_DWORD *)this - 88) != 8 )
          {
            v20 = 0;
          }
LABEL_30:
          memset_0(v17, v20, v19);
          goto LABEL_31;
        }
        v21 = v16 - v12;
        v22 = (void *)(*((_QWORD *)this - 48) + (unsigned int)v12);
        if ( a2->u32BufferFlags == BUFFER_VALID )
        {
          memcpy_0(v22, *((const void **)this - 43), v21);
          memcpy_0(
            (void *)(*((_QWORD *)this - 48) + *(unsigned int *)(*((_QWORD *)this - 47) + 160LL)),
            (const void *)(v21 + *((_QWORD *)this - 43)),
            v6 - v21);
        }
        else
        {
          v23 = 128;
          v24 = 128;
          if ( *((_DWORD *)this - 88) != 8 )
          {
            v24 = 0;
          }
          memset_0(v22, v24, v21);
          if ( *((_DWORD *)this - 88) != 8 )
          {
            v23 = 0;
          }
          memset_0((void *)(*((_QWORD *)this - 48) + *(unsigned int *)(*((_QWORD *)this - 47) + 160LL)), v23, v6 - v21);
        }
        v13 = _InterlockedExchangeAdd64((volatile signed __int64 *)(*((_QWORD *)this - 48) + 16LL), v6);
      }
    }
  }
LABEL_32:
  if ( *((_QWORD *)this - 3) )
  {
    v26 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this - 2) + 24LL))(*((_QWORD *)this - 2));
    ResetEvent(v26);
    v27 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this - 3) + 24LL))(*((_QWORD *)this - 3));
    SetEvent(v27);
    v28 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this - 2) + 24LL))(*((_QWORD *)this - 2));
    WaitForSingleObject(v28, 0xFFFFFFFF);
  }
  *((_DWORD *)this + 4) = 3;
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(v13, v12, (__int64)v10, 20, u32ValidFrameCount, v11, v6);
  }
}
