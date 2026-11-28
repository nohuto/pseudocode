/*
 * XREFs of Fl48pReceiveArpPackets @ 0x1C007F420
 * Callers:
 *     <none>
 * Callees:
 *     FlpLogPacketDiscardWithType @ 0x1C00A3EC0 (FlpLogPacketDiscardWithType.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

__int64 __fastcall Fl48pReceiveArpPackets(__int64 a1, _QWORD *a2, char a3)
{
  size_t v5; // r14
  ULONG v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 *v9; // rdi
  struct _NET_BUFFER *v10; // rcx
  ULONG DataLength; // eax
  _WORD *DataBuffer; // r8
  char *v13; // r12
  char *v14; // r13
  unsigned __int16 v15; // ax
  __int64 v16; // r9
  _QWORD *v17; // rax
  UINT AlignOffset[2]; // [rsp+20h] [rbp-89h]
  _QWORD *v21; // [rsp+48h] [rbp-61h] BYREF
  __int64 v22; // [rsp+50h] [rbp-59h]
  __int64 v23; // [rsp+58h] [rbp-51h] BYREF
  __int64 v24; // [rsp+60h] [rbp-49h]
  _BYTE Storage[80]; // [rsp+70h] [rbp-39h] BYREF

  v22 = *(_QWORD *)(a1 + 48);
  v5 = *(unsigned __int8 *)(v22 + 1002);
  v6 = 2 * v5 + 16;
  memset(Storage, 0, sizeof(Storage));
  v8 = 0LL;
  v9 = &v23;
  v21 = 0LL;
  v23 = 0LL;
  if ( a2 )
  {
    while ( 1 )
    {
      v21 = a2;
      a2 = (_QWORD *)*a2;
      *v21 = 0LL;
      v10 = (struct _NET_BUFFER *)v21[1];
      DataLength = v10->DataLength;
      if ( DataLength < v6 )
      {
        FlpLogPacketDiscardWithType(a1, (_DWORD)v21, 1, 1, 4, DataLength, 7, -536854521);
      }
      else
      {
        DataBuffer = NdisGetDataBuffer(v10, v6, Storage, 1u, 0);
        if ( (*DataBuffer == 256 || *DataBuffer == 1536)
          && DataBuffer[1] == 8
          && *((_BYTE *)DataBuffer + 4) == (_BYTE)v5
          && *((_BYTE *)DataBuffer + 5) == 4 )
        {
          v13 = (char *)(DataBuffer + 4);
          v14 = (char *)DataBuffer + v5 + 8;
          v15 = __ROR2__(DataBuffer[3], 8);
          v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 32) + 216LL) + 8LL);
          v24 = v16;
          v7 = (unsigned int)v15 - 1;
          if ( v15 == 1 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, char *, char *, char *, _QWORD **))(v16 + 80))(
              *(_QWORD *)(a1 + 88),
              (unsigned int)v5,
              v13,
              v14,
              &v14[v5 + 4],
              &v21);
          }
          else if ( v15 == 2 )
          {
            LOBYTE(AlignOffset[0]) = memcmp(v14 + 4, (const void *)(v22 + 1316), v5) == 0;
            (*(void (__fastcall **)(_QWORD, _QWORD, char *, char *, UINT *, _QWORD **))(v24 + 88))(
              *(_QWORD *)(a1 + 88),
              (unsigned int)v5,
              v13,
              v14,
              *(UINT **)AlignOffset,
              &v21);
          }
          v17 = v21;
          v6 = 2 * v5 + 16;
          if ( !v21 )
            goto LABEL_11;
          goto LABEL_10;
        }
        FlpLogPacketDiscardWithType(a1, (_DWORD)v21, 1, 1, 13, 0, 7, -536854521);
      }
      v17 = v21;
LABEL_10:
      *v9 = (__int64)v17;
      v9 = v21;
LABEL_11:
      if ( !a2 )
      {
        v8 = v23;
        break;
      }
    }
  }
  LOBYTE(v7) = a3;
  return NetioDereferenceNetBufferListChain(v8, v7);
}
