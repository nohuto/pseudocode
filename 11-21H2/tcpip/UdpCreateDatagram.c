/*
 * XREFs of UdpCreateDatagram @ 0x1C002E8F0
 * Callers:
 *     UdpSegmentMessage @ 0x1C002E630 (UdpSegmentMessage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpCreateDatagram(
        __int64 a1,
        PMDL *a2,
        int *a3,
        ULONG a4,
        __int16 a5,
        __int16 a6,
        char a7,
        char a8,
        __int16 *a9)
{
  unsigned __int64 v9; // rbx
  unsigned __int64 v13; // rbp
  __int64 v14; // rax
  PMDL v15; // r15
  char v16; // cl
  __int64 v17; // rcx
  char *v18; // rax
  char *v19; // rcx
  __int16 v20; // ax
  ULONG v22; // r12d
  char *v23; // r13
  struct _MDL *Mdl; // rax
  struct _MDL *v25; // r12
  struct _MDL *i; // r8
  int v27; // edx
  PMDL v28; // rax
  int v29; // edx
  bool v30; // zf
  PMDL v31; // rax
  ULONG v32; // eax
  ULONG BufferSize; // [rsp+78h] [rbp+20h] BYREF

  v9 = a4;
  v13 = 0LL;
  if ( a4 )
  {
    v14 = (unsigned int)*a3;
    v15 = *a2;
    if ( (_DWORD)v14 )
    {
      v22 = v15->ByteCount - v14;
      if ( a4 < v22 )
        v22 = a4;
      v23 = (char *)v15->StartVa + v15->ByteOffset + v14;
      Mdl = IoAllocateMdl(v23, v22, 0, 0, 0LL);
      v15 = Mdl;
      if ( !Mdl )
        return 3221225495LL;
      IoBuildPartialMdl(*a2, Mdl, v23, v22);
      *(_DWORD *)(a1 + 92) |= 0x100u;
      if ( (unsigned int)v9 > v22 )
        v15->Next = (*a2)->Next;
    }
  }
  else
  {
    v15 = 0LL;
  }
  **(_QWORD **)(a1 + 8) = v15;
  NetioExtendNetBuffer(a1, (unsigned int)v9);
  v16 = a8;
  if ( a7 || a8 )
  {
    v25 = *(struct _MDL **)(a1 + 8);
    for ( i = v25->Next; i; i = i->Next )
    {
      v25 = i;
      v13 += i->ByteCount;
      if ( v13 >= v9 )
        break;
    }
    if ( a7 && (_DWORD)v9 )
    {
      if ( (*(_DWORD *)(a1 + 92) & 0x100) == 0 || v15->Next )
      {
        v28 = v25;
        v29 = v25->ByteCount - v13;
        *a2 = v25;
        v27 = v9 + v29;
        *a3 = v27;
      }
      else
      {
        *a3 += v9;
        v27 = *a3;
        v28 = *a2;
      }
      if ( v27 == v28->ByteCount )
      {
        *a2 = v28->Next;
        *a3 = 0;
      }
    }
    if ( v16 )
    {
      v30 = v25->Next == 0LL;
      BufferSize = 64;
      if ( v30 && v13 == v9 )
      {
        v31 = NetioAllocateMdl(&BufferSize);
        v25->Next = v31;
        if ( v31 )
        {
          v31->Next = 0LL;
          NetioExtendNetBuffer(a1, BufferSize);
          v32 = BufferSize;
          *(_DWORD *)(a1 + 24) -= BufferSize;
          *(_DWORD *)(a1 + 88) += v32;
          *(_DWORD *)(a1 + 92) |= 0x200u;
        }
      }
    }
  }
  v17 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
    v18 = *(char **)(v17 + 24);
  else
    v18 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
  v19 = &v18[*(unsigned int *)(a1 + 16)];
  *(_WORD *)v19 = a5;
  *((_WORD *)v19 + 1) = a6;
  if ( a9 )
  {
    v20 = *a9;
    *((_WORD *)v19 + 2) = 0;
  }
  else
  {
    v20 = 0;
    *((_WORD *)v19 + 2) = __ROR2__(v9 + 8, 8);
  }
  *((_WORD *)v19 + 3) = v20;
  return 0LL;
}
