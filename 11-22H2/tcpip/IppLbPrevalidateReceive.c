/*
 * XREFs of IppLbPrevalidateReceive @ 0x1C0047288
 * Callers:
 *     IppLbIndicatePackets @ 0x1C0046FD4 (IppLbIndicatePackets.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086084 (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppLbPrevalidateReceive(__int64 a1, _QWORD *a2, __int64 a3, _BYTE *a4)
{
  unsigned int v6; // r13d
  int v7; // r12d
  __int64 v8; // rdi
  __int64 v9; // rbx
  struct _NET_BUFFER *v10; // rsi
  int v11; // eax
  PMDL CurrentMdl; // rcx
  char *v13; // rax
  __int64 CurrentMdlOffset; // rdx
  char *v15; // r8
  __int16 v16; // r9
  char v17; // dl
  unsigned int v18; // ecx
  int v19; // ebx
  __int64 v20; // rax
  _WORD *v21; // rbp
  unsigned int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  ULONG v26; // r10d
  ULONG v27; // ecx
  _QWORD *v28; // rcx
  __int16 v30; // cx
  __int64 v31; // [rsp+30h] [rbp-58h]
  char *v32; // [rsp+38h] [rbp-50h]
  int v33; // [rsp+90h] [rbp+8h]
  __int64 v34; // [rsp+98h] [rbp+10h]

  v6 = 0;
  LOBYTE(v7) = 0;
  do
  {
    v8 = *a2;
    v9 = *(_QWORD *)(*a2 + 8LL);
    v10 = *(struct _NET_BUFFER **)(v9 + 8);
    if ( !(unsigned int)KfdIsLayerEmpty(word_1C021C7D8[9 * (*(_WORD *)(a1 + 28) & 1)]) )
      break;
    v11 = *(_DWORD *)(v8 + 32);
    if ( v11 != 6 && v11 != 17 )
      break;
    if ( *(_WORD *)(v8 + 60) != *(_WORD *)(a1 + 40) || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 208) + 8LL) + 432LL) )
      break;
    CurrentMdl = v10->CurrentMdl;
    v13 = (char *)((CurrentMdl->MdlFlags & 5) != 0
                 ? CurrentMdl->MappedSystemVa
                 : MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u));
    CurrentMdlOffset = v10->CurrentMdlOffset;
    v33 = *(_DWORD *)(v8 + 188);
    v15 = &v13[CurrentMdlOffset];
    v32 = &v13[CurrentMdlOffset];
    if ( *(_DWORD *)(v10->Link.Region + 40) - (int)CurrentMdlOffset < v33 + (unsigned int)*(unsigned __int16 *)(v8 + 60) )
      break;
    v16 = *(_WORD *)(a1 + 28);
    if ( v16 == 2 )
    {
      v30 = *((_WORD *)v15 + 3);
      if ( (__ROR2__(v30 & 0xFF1F, 8) & 0x1FFF) != 0 || (v30 & 0x20) != 0 )
        break;
    }
    if ( *(_DWORD *)(v8 + 248) != 1 || (_BYTE)v7 && (unsigned __int8)v7 != *(_DWORD *)(v8 + 32) )
      break;
    v7 = *(unsigned __int8 *)(v8 + 32);
    v17 = 0;
    if ( (_BYTE)v7 == 6 )
    {
      v17 = v15[*(unsigned __int16 *)(a1 + 40) + 13] & 8;
    }
    else if ( v16 == 23 && !*(_WORD *)&v15[*(unsigned __int16 *)(a1 + 40) + 6] )
    {
      break;
    }
    v18 = *(_DWORD *)(v9 + 136) | 0x80000000;
    if ( !v17 )
      v18 = *(_DWORD *)(v9 + 136) & 0x7FFFFFFF;
    *(_DWORD *)(v9 + 136) = v18;
    *(_QWORD *)(v9 + 112) = 0LL;
    v19 = 0;
    *(_BYTE *)(v8 + 16) |= 9u;
    v20 = *(_QWORD *)(v8 + 216);
    *(_BYTE *)(v8 + 17) = 0;
    v21 = **(_WORD ***)(v20 + 16);
    v31 = *(_QWORD *)(*(_QWORD *)(v8 + 208) + 8LL);
    v34 = *(_QWORD *)(*(_QWORD *)v31 + 40LL);
    v22 = (*(__int64 (__fastcall **)(_WORD *))(v34 + 168))(v21);
    if ( v22 == 14 )
      goto LABEL_26;
    if ( *(_WORD *)(v34 + 28) == 23 )
    {
      if ( !*v21 && !v21[1] && !v21[2] && !v21[3] && !v21[4] && !v21[5] && !v21[6] && v21[7] == 256 )
        goto LABEL_26;
LABEL_49:
      v19 = IppGetInterfaceScopeZoneInline(v31, v22) & 0xFFFFFFF;
      goto LABEL_26;
    }
    if ( *(_BYTE *)v21 != 127 )
      goto LABEL_49;
LABEL_26:
    v23 = *(_QWORD *)(v8 + 216);
    *(_DWORD *)(v8 + 20) = v19;
    v24 = **(_QWORD **)(v23 + 16);
    v25 = *(_QWORD *)(v8 + 208);
    *(_QWORD *)(v8 + 32) = v25;
    *(_QWORD *)(v8 + 24) = v24;
    *(_DWORD *)(v8 + 40) = *(_DWORD *)(v25 + 188);
    *(_DWORD *)(v8 + 44) = v7;
    v26 = v33 + *(unsigned __int16 *)(a1 + 40);
    *(_DWORD *)(v8 + 48) = v26;
    *(_QWORD *)(v8 + 56) = *(_QWORD *)(v23 + 8);
    *(_DWORD *)(v8 + 64) = *(_DWORD *)(*(_QWORD *)(v23 + 8) + 8LL);
    *(_QWORD *)(v8 + 72) = &v32[*(unsigned __int16 *)(a1 + 40)];
    *(_QWORD *)(v8 + 80) = 0LL;
    if ( v26 )
    {
      v27 = v26 + v10->CurrentMdlOffset;
      if ( v27 < *(_DWORD *)(v10->Link.Region + 40) )
      {
        v10->DataOffset += v26;
        v10->DataLength -= v26;
        v10->CurrentMdlOffset = v27;
      }
      else
      {
        NdisAdvanceNetBufferDataStart(v10, v26, 0, 0LL);
      }
    }
    v28 = (_QWORD *)*a2;
    if ( *a2 )
    {
      *a2 = *v28;
      *v28 = 0LL;
      if ( (_QWORD *)a2[1] == v28 )
        a2[1] = a2;
    }
    ++v6;
    **(_QWORD **)(a3 + 8) = v8;
    *(_QWORD *)(a3 + 8) = v8;
  }
  while ( *a2 );
  if ( v6 )
    *a4 = v7;
  return v6;
}
