/*
 * XREFs of NtfsDefragFile @ 0x1C0211B3C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C00498A8 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 */

__int64 __fastcall NtfsDefragFile(__int64 a1, __int64 Irp)
{
  int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // r9
  __int64 v7; // r15
  unsigned int v8; // esi
  unsigned int v9; // r8d
  BOOLEAN v10; // al
  __int64 v11; // r9
  unsigned int v12; // ecx
  int *v13; // rcx
  __int64 v14; // r10
  __int64 *v15; // rsi
  __int64 v16; // r9
  __int64 v17; // r9
  unsigned int v18; // r8d
  int v19; // eax
  unsigned int v20; // ecx
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  bool v25; // sf
  __int64 v26; // r9
  __int64 v27; // r9
  unsigned __int16 v29; // ax
  __int64 v30; // [rsp+60h] [rbp-58h] BYREF
  __int64 v31; // [rsp+68h] [rbp-50h] BYREF
  __int64 v32[2]; // [rsp+70h] [rbp-48h] BYREF
  __int128 v33; // [rsp+80h] [rbp-38h]
  NTSTATUS v34; // [rsp+C0h] [rbp+8h]
  signed int v35; // [rsp+C0h] [rbp+8h]
  PVOID Object; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v37; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v38; // [rsp+D8h] [rbp+20h] BYREF

  v4 = 0;
  Object = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  *(_OWORD *)v32 = 0LL;
  v33 = 0LL;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  v5 = *(_QWORD *)(Irp + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v37, &v38, (__int64)&v31, (__int64)&v30, 1);
  if ( !v30 || !_bittest16((const signed __int16 *)(v30 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v29 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 96) + 248LL) + 6LL);
      if ( v29 > 0x40u || (v29 & 1) != 0 )
        v29 = 0;
      McTemplateU0ppwwpid_EtwWriteTransfer(v29 >> 1, &deviosup_c21349, KeGetCurrentThread());
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xC5372u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 807795;
    goto LABEL_86;
  }
  v7 = v37;
  if ( (*(_DWORD *)(v37 + 24) & 0x40000) != 0 )
  {
    v8 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0xC537Cu);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 807805;
    goto LABEL_86;
  }
  v10 = IoIs32bitProcess((PIRP)Irp);
  v12 = *(_DWORD *)(v5 + 16);
  if ( !v10 )
  {
    if ( v12 >= 0x20 )
    {
      v15 = *(__int64 **)(Irp + 24);
      v14 = *v15;
      goto LABEL_21;
    }
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0xC53A0u);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, v11, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 807841;
LABEL_86:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v12 < 0x20 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0xC538Cu);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, v11, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 807821;
    goto LABEL_86;
  }
  v13 = *(int **)(Irp + 24);
  DWORD2(v33) = v13[6];
  v14 = *v13;
  v32[0] = v14;
  *(_QWORD *)&v33 = *((_QWORD *)v13 + 2);
  v32[1] = *((_QWORD *)v13 + 1);
  v15 = v32;
LABEL_21:
  v34 = ObReferenceObjectByHandle((HANDLE)v14, 0, (POBJECT_TYPE)IoFileObjectType, *(_BYTE *)(Irp + 64), &Object, 0LL);
  if ( v34 < 0 )
  {
    v8 = v34;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v34 < 0xFFFFFFED
      && v34 != -1073741802
      && (unsigned int)(v34 + 2147483643) > 1
      && v34 != -1073741807
      && v34 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v34, 0xC53BDu);
    }
    goto LABEL_29;
  }
  if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v7 + 248) )
  {
    ObfDereferenceObject(Object);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xC53C9u);
    LOBYTE(v17) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v17, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v18 = 807882;
LABEL_74:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
    return 3221225485LL;
  }
  v19 = NtfsDecodeFileObject(a1, (__int64)Object, (__int64)&v37, &v38, (__int64)&v31, (__int64)&v30, 0);
  if ( ((v19 - 2) & 0xFFFFFFFA) != 0
    || v19 == 7
    || (*(_DWORD *)(v38 + 4) & 4) != 0
    || (v20 = *(_DWORD *)(v38 + 8), v20 - 1 <= 2)
    || v20 - 6 <= 2
    || v20 < 4
    && *(_DWORD *)(v31 + 248) == 128
    && v15[1] < (__int64)(*(unsigned int *)(v37 + 480) + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v37 + 360))) >> *(_BYTE *)(v37 + 488) )
  {
    ObfDereferenceObject(Object);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xC53E3u);
    LOBYTE(v27) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v27, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v18 = 807909;
    goto LABEL_74;
  }
  if ( (*(_DWORD *)(v37 + 4) & 0x2000000) != 0 )
  {
    ObfDereferenceObject(Object);
    v8 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0xC53EFu);
    LOBYTE(v21) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, v21, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 807920;
    goto LABEL_86;
  }
  v22 = v15[1];
  if ( v22 < 0
    || (v23 = *((unsigned int *)v15 + 6), v23 + v22 < v23)
    || *(_QWORD *)(v37 + 4800) < v23 + v22
    || (v24 = v15[2], v24 < 0)
    || v24 >= *(_QWORD *)(v37 + 296) )
  {
    ObfDereferenceObject(Object);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xC53FEu);
    LOBYTE(v26) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v26, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v18 = 807935;
    goto LABEL_74;
  }
  v35 = NtfsDefragFileInternal(a1, (__int64)v15);
  ObfDereferenceObject(Object);
  v8 = v35;
  if ( !NtfsStatusDebugFlags )
    goto LABEL_64;
  v25 = v35 < 0;
  if ( v35 )
  {
    if ( v35 != 294
      && (unsigned int)(v35 - 298) > 1
      && (unsigned int)v35 < 0xFFFFFFED
      && v35 != -1073741802
      && (unsigned int)(v35 + 2147483643) > 1
      && v35 != -1073741807
      && v35 != 259
      && v35 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v35, 0xC5412u);
    }
LABEL_64:
    v25 = v35 < 0;
  }
  LOBYTE(v4) = !v25;
LABEL_29:
  LOBYTE(v16) = 1;
  NtfsExtendedCompleteRequestInternal(a1, Irp, v8, v16, v4);
  return v8;
}
