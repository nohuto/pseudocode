/*
 * XREFs of IppLbPrevalidateReceive @ 0x1C003FD34
 * Callers:
 *     IppLbIndicatePackets @ 0x1C003FA5C (IppLbIndicatePackets.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0087E54 (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppLbPrevalidateReceive(__int64 a1, _QWORD *a2, __int64 a3, _BYTE *a4)
{
  _QWORD *v4; // rdi
  unsigned int v7; // ebx
  int v8; // r12d
  __int64 v9; // rbp
  struct _NET_BUFFER *v10; // rsi
  int v11; // eax
  unsigned __int16 v12; // r8
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  __int64 CurrentMdlOffset; // rdx
  char *v16; // r13
  __int16 v18; // r8
  char v19; // dl
  int v20; // ecx
  int v21; // ebx
  int v22; // eax
  unsigned int v23; // ecx
  __int64 v24; // rax
  _WORD *v25; // rbp
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  ULONG v30; // r10d
  char *v31; // rax
  ULONG v32; // ecx
  _QWORD *v33; // rcx
  __int16 v34; // cx
  __int64 v35; // [rsp+30h] [rbp-58h]
  __int64 v36; // [rsp+38h] [rbp-50h]
  int v37; // [rsp+90h] [rbp+8h]
  int v38; // [rsp+98h] [rbp+10h]

  v4 = (_QWORD *)*a2;
  v7 = 0;
  v37 = 0;
  LOBYTE(v8) = 0;
  do
  {
    v9 = v4[1];
    v10 = *(struct _NET_BUFFER **)(v9 + 8);
    if ( !(unsigned int)KfdIsLayerEmpty(word_1C02138D8[9 * (*(_WORD *)(a1 + 28) & 1)]) )
      break;
    v11 = *((_DWORD *)v4 + 8);
    if ( v11 != 17 && v11 != 6 )
      break;
    v12 = *((_WORD *)v4 + 30);
    if ( v12 != *(_WORD *)(a1 + 40) || *(_DWORD *)(*(_QWORD *)(v4[26] + 8LL) + 432LL) )
      break;
    CurrentMdl = v10->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      v12 = *((_WORD *)v4 + 30);
      CurrentMdl = v10->CurrentMdl;
    }
    CurrentMdlOffset = v10->CurrentMdlOffset;
    v38 = *((_DWORD *)v4 + 47);
    v16 = &MappedSystemVa[CurrentMdlOffset];
    if ( CurrentMdl->ByteCount - (int)CurrentMdlOffset < v38 + (unsigned int)v12 )
      break;
    v18 = *(_WORD *)(a1 + 28);
    if ( v18 == 2 )
    {
      v34 = *((_WORD *)v16 + 3);
      if ( (__ROR2__(v34 & 0xFF1F, 8) & 0x1FFF) != 0 || (v34 & 0x20) != 0 )
        break;
    }
    if ( *((_DWORD *)v4 + 62) != 1 || (_BYTE)v8 && (unsigned __int8)v8 != *((_DWORD *)v4 + 8) )
      break;
    v8 = *((unsigned __int8 *)v4 + 32);
    v19 = 0;
    if ( (_BYTE)v8 == 6 )
    {
      v19 = v16[*(unsigned __int16 *)(a1 + 40) + 13] & 8;
    }
    else if ( v18 == 23 && !*(_WORD *)&v16[*(unsigned __int16 *)(a1 + 40) + 6] )
    {
      break;
    }
    v20 = *(_DWORD *)(v9 + 136);
    v21 = 0;
    *(_QWORD *)(v9 + 112) = 0LL;
    v22 = v20 & 0x7FFFFFFF;
    v23 = v20 | 0x80000000;
    if ( !v19 )
      v23 = v22;
    *(_DWORD *)(v9 + 136) = v23;
    *((_BYTE *)v4 + 16) |= 9u;
    v24 = v4[27];
    *((_BYTE *)v4 + 17) = 0;
    v25 = **(_WORD ***)(v24 + 16);
    v36 = *(_QWORD *)(v4[26] + 8LL);
    v35 = *(_QWORD *)(*(_QWORD *)v36 + 40LL);
    v26 = (*(__int64 (__fastcall **)(_WORD *))(v35 + 168))(v25);
    if ( v26 == 14 )
      goto LABEL_31;
    if ( *(_WORD *)(v35 + 28) == 23 )
    {
      if ( !*v25 && !v25[1] && !v25[2] && !v25[3] && !v25[4] && !v25[5] && !v25[6] && v25[7] == 256 )
        goto LABEL_31;
LABEL_50:
      v21 = IppGetInterfaceScopeZoneInline(v36, v26) & 0xFFFFFFF;
      goto LABEL_31;
    }
    if ( *(_BYTE *)v25 != 127 )
      goto LABEL_50;
LABEL_31:
    v27 = v4[27];
    *((_DWORD *)v4 + 5) = v21;
    v28 = **(_QWORD **)(v27 + 16);
    v29 = v4[26];
    v4[4] = v29;
    v4[3] = v28;
    *((_DWORD *)v4 + 10) = *(_DWORD *)(v29 + 160);
    *((_DWORD *)v4 + 11) = v8;
    v30 = v38 + *(unsigned __int16 *)(a1 + 40);
    *((_DWORD *)v4 + 12) = v30;
    v4[7] = *(_QWORD *)(v27 + 8);
    *((_DWORD *)v4 + 16) = *(_DWORD *)(*(_QWORD *)(v27 + 8) + 8LL);
    v31 = &v16[*(unsigned __int16 *)(a1 + 40)];
    v4[10] = 0LL;
    v4[9] = v31;
    if ( v30 )
    {
      v32 = v30 + v10->CurrentMdlOffset;
      if ( v32 < *(_DWORD *)(v10->Link.Region + 40) )
      {
        v10->DataOffset += v30;
        v10->DataLength -= v30;
        v10->CurrentMdlOffset = v32;
      }
      else
      {
        NdisAdvanceNetBufferDataStart(v10, v30, 0, 0LL);
      }
    }
    v33 = (_QWORD *)*a2;
    if ( *a2 )
    {
      *a2 = *v33;
      *v33 = 0LL;
      if ( (_QWORD *)a2[1] == v33 )
        a2[1] = a2;
    }
    v7 = ++v37;
    **(_QWORD **)(a3 + 8) = v4;
    *(_QWORD *)(a3 + 8) = v4;
    v4 = (_QWORD *)*a2;
  }
  while ( *a2 );
  if ( v7 )
    *a4 = v8;
  return v7;
}
