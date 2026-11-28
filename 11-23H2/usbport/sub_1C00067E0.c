/*
 * XREFs of sub_1C00067E0 @ 0x1C00067E0
 * Callers:
 *     sub_1C00067A0 @ 0x1C00067A0 (sub_1C00067A0.c)
 * Callees:
 *     sub_1C0006098 @ 0x1C0006098 (sub_1C0006098.c)
 *     sub_1C000612C @ 0x1C000612C (sub_1C000612C.c)
 *     sub_1C0006734 @ 0x1C0006734 (sub_1C0006734.c)
 *     sub_1C0007810 @ 0x1C0007810 (sub_1C0007810.c)
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C00079F0 @ 0x1C00079F0 (sub_1C00079F0.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0015500 @ 0x1C0015500 (sub_1C0015500.c)
 *     sub_1C00158E0 @ 0x1C00158E0 (sub_1C00158E0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C0027A80 @ 0x1C0027A80 (sub_1C0027A80.c)
 *     sub_1C002A058 @ 0x1C002A058 (sub_1C002A058.c)
 *     sub_1C002CFA8 @ 0x1C002CFA8 (sub_1C002CFA8.c)
 *     sub_1C002F2E8 @ 0x1C002F2E8 (sub_1C002F2E8.c)
 *     sub_1C00338CC @ 0x1C00338CC (sub_1C00338CC.c)
 *     sub_1C0033988 @ 0x1C0033988 (sub_1C0033988.c)
 *     sub_1C0035418 @ 0x1C0035418 (sub_1C0035418.c)
 *     sub_1C003563C @ 0x1C003563C (sub_1C003563C.c)
 *     sub_1C00356AC @ 0x1C00356AC (sub_1C00356AC.c)
 *     sub_1C00364EC @ 0x1C00364EC (sub_1C00364EC.c)
 *     sub_1C00365A0 @ 0x1C00365A0 (sub_1C00365A0.c)
 *     sub_1C00373AC @ 0x1C00373AC (sub_1C00373AC.c)
 *     sub_1C0037494 @ 0x1C0037494 (sub_1C0037494.c)
 *     sub_1C003F908 @ 0x1C003F908 (sub_1C003F908.c)
 *     sub_1C00410F8 @ 0x1C00410F8 (sub_1C00410F8.c)
 *     sub_1C0041B5C @ 0x1C0041B5C (sub_1C0041B5C.c)
 */

NTSTATUS __fastcall sub_1C00067E0(_DEVICE_OBJECT *Object, NTSTATUS *Irp)
{
  ULONG_PTR v2; // rsi
  __int64 v5; // r12
  __int64 v6; // rcx
  int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *P; // r13
  __int64 v12; // rdx
  __int64 v13; // rcx
  NTSTATUS v14; // r12d
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  KIRQL v20; // al
  KSPIN_LOCK *v21; // rcx
  ULONG_PTR v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // r8d
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // r8
  int v38; // r12d
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // r8
  __int64 v42; // rbx
  int v43; // eax
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rax
  _DEVICE_OBJECT *v48; // rbx
  ULONG_PTR v49; // r12
  __int64 v50; // r8
  void *v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rax
  void (__fastcall *v54)(_QWORD); // rax
  NTSTATUS v55; // eax
  __int64 v56; // r8
  NTSTATUS v57; // r15d
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // r9
  __int64 v61; // rcx
  void *v62; // rbx
  void *v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rcx
  void *v66; // rcx
  unsigned int *v67; // r14
  _DWORD *v68; // r12
  KIRQL v69; // al
  KSPIN_LOCK *v70; // rcx
  ULONG_PTR v71; // rbx
  __int64 v72; // rcx
  int v73; // ebx
  unsigned int v74; // eax
  int v75; // ecx
  __int64 Pool2; // rax
  __int64 v77; // rbx
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rax
  NTSTATUS v82; // edi
  NTSTATUS *v83; // rax
  __int64 v84; // rcx
  NTSTATUS v85; // ebx
  int v86; // eax
  unsigned int v87; // eax
  __int64 v88; // rdx
  __int64 v89; // rdx
  __int64 v90; // rcx
  _DWORD *v91; // rbx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rcx
  NTSTATUS v95; // edi
  _KEVENT Event; // [rsp+40h] [rbp-88h] BYREF
  struct _KEVENT Objecta; // [rsp+58h] [rbp-70h] BYREF
  struct _KEVENT v98; // [rsp+70h] [rbp-58h] BYREF
  int v99; // [rsp+D0h] [rbp+8h]
  int v100; // [rsp+D0h] [rbp+8h]
  __int64 v101; // [rsp+E0h] [rbp+18h] BYREF

  v2 = *((_QWORD *)Object + 8);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  v5 = *((_QWORD *)Irp + 23);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v6 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v6 = 1349406822;
    *(_QWORD *)(v6 + 8) = *(unsigned __int8 *)(v5 + 1);
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = *(unsigned __int8 *)(v5 + 1);
  *(_DWORD *)(v2 + 68) = v7;
  *(_BYTE *)((((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 72), 1u) + 1) & 0xF) + v2 + 76) = v7;
  v8 = sub_1C0007810(Object, Irp, 1886285894LL);
  P = (_QWORD *)v8;
  if ( !v8 )
  {
    sub_1C0006734(v9, (__int64)Irp, 0LL, -1073741670, 0LL);
    return -1073741670;
  }
  if ( *(_DWORD *)(v2 + 64) == 7 )
  {
    sub_1C0006734(v9, (__int64)Irp, v8, -1073741738, 0LL);
    return -1073741738;
  }
  switch ( *(_BYTE *)(v5 + 1) )
  {
    case 0:
      v12 = *((_QWORD *)Object + 8);
      memset(&Event, 0, sizeof(Event));
      if ( *(_QWORD *)(v12 + 40) )
      {
        v13 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v13 = 728921203;
        *(_QWORD *)(v13 + 8) = 0LL;
        *(_QWORD *)(v13 + 16) = *(int *)(v2 + 64);
        *(_QWORD *)(v13 + 24) = Irp;
      }
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v14 = sub_1C000612C((__int64)Object, (__int64)&sub_1C0033AA0, (__int64)&Event, 1, 1, 1, (PIRP)Irp, P);
      if ( v14 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v14 = Irp[12];
      }
      if ( *(_DWORD *)(v2 + 64) == 1 )
      {
        v15 = *((_QWORD *)Object + 8);
        if ( *(_QWORD *)(v15 + 40) )
        {
          v16 = *(_QWORD *)(v15 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
          *(_DWORD *)v16 = 1934377540;
          *(_QWORD *)(v16 + 8) = 0LL;
          *(_QWORD *)(v16 + 16) = *(int *)(v2 + 64);
          *(_QWORD *)(v16 + 24) = v14;
        }
        sub_1C0006098((__int64)Object, 1, 103);
        goto LABEL_35;
      }
      if ( (v14 & 0xC0000000) == 0xC0000000 )
      {
        v18 = *((_QWORD *)Object + 8);
        if ( *(_QWORD *)(v18 + 40) )
        {
          v19 = *(_QWORD *)(v18 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
          *(_DWORD *)v19 = 558658675;
          *(_QWORD *)(v19 + 8) = 0LL;
          *(_QWORD *)(v19 + 16) = *(int *)(v2 + 64);
          *(_QWORD *)(v19 + 24) = v14;
        }
        goto LABEL_21;
      }
      v14 = sub_1C00338CC(Object);
      if ( v14 < 0 )
      {
LABEL_21:
        sub_1C0006098((__int64)Object, 2, 103);
        goto LABEL_36;
      }
      if ( *(_DWORD *)(v2 + 64) != 3 )
      {
        v27 = 103;
LABEL_34:
        sub_1C0006098((__int64)Object, 1, v27);
        sub_1C0035418(v2, *(_QWORD *)(v2 + 1024), &unk_1C00439D0);
        sub_1C0027A80(Object);
        sub_1C002CFA8(Object);
LABEL_35:
        v14 = 0;
        goto LABEL_36;
      }
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1048));
      v21 = (KSPIN_LOCK *)(v2 + 1048);
      if ( *(_QWORD *)(v2 + 1040) )
      {
        KeReleaseSpinLock(v21, v20);
        v22 = *(_QWORD *)(*(_QWORD *)(v2 + 1040) + 64LL);
        sub_1C00117B0(v22);
        if ( !*(_QWORD *)(v22 + 1024) )
          v14 = sub_1C00364EC(*(_QWORD *)(v2 + 1040));
      }
      else
      {
        KeReleaseSpinLock(v21, v20);
        v23 = *((_QWORD *)Object + 8);
        v14 = 0;
        if ( *(_QWORD *)(v23 + 40) )
        {
          v24 = *(_QWORD *)(v23 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
          *(_DWORD *)v24 = 827551827;
          *(_QWORD *)(v24 + 8) = 0LL;
          *(_QWORD *)(v24 + 16) = *(int *)(v2 + 64);
          *(_QWORD *)(v24 + 24) = 0LL;
        }
      }
      v25 = *((_QWORD *)Object + 8);
      if ( *(_QWORD *)(v25 + 40) )
      {
        v26 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_DWORD *)v26 = 844329043;
        *(_QWORD *)(v26 + 8) = 0LL;
        *(_QWORD *)(v26 + 16) = *(int *)(v2 + 64);
        *(_QWORD *)(v26 + 24) = v14;
      }
      v27 = 106;
      if ( v14 >= 0 )
        goto LABEL_34;
      sub_1C0006098((__int64)Object, 2, 106);
LABEL_36:
      sub_1C0006734(v17, (__int64)Irp, (__int64)P, v14, 0LL);
      return v14;
    case 1:
      Irp[12] = 0;
      v34 = *((_QWORD *)Object + 8);
      if ( !*(_QWORD *)(v34 + 40) )
        return sub_1C000612C((__int64)Object, 0LL, 0LL, 1, 1, 1, (PIRP)Irp, P);
      v29 = *(_QWORD *)(v34 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
      *(_DWORD *)v29 = 1986884209;
      goto LABEL_39;
    case 2:
      v43 = sub_1C0006098((__int64)Object, 7, 101);
      v44 = *((_QWORD *)Object + 8);
      v99 = v43;
      if ( *(_QWORD *)(v44 + 40) )
      {
        v45 = *(_QWORD *)(v44 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32));
        *(_DWORD *)v45 = 1297245032;
        *(_QWORD *)(v45 + 8) = 0LL;
        *(_QWORD *)(v45 + 16) = 0LL;
        *(_QWORD *)(v45 + 24) = v43;
      }
      if ( v43 == 5 )
      {
        sub_1C0037494(Object, 0LL);
        sub_1C002F2E8(Object);
        LOBYTE(v46) = 1;
        sub_1C00079F0(Object, P, v46);
      }
      else
      {
        v47 = sub_1C00158E0(Object, 11LL);
        v48 = (_DEVICE_OBJECT *)v47;
        if ( v47 )
        {
          v49 = *(_QWORD *)(v47 + 64);
          sub_1C00117B0(v49);
          if ( (unsigned int)sub_1C003563C(v48, 7LL, 101LL) != 5 )
          {
            if ( v99 == 1 )
              sub_1C00356AC(Object);
            sub_1C0033988(v49);
          }
          sub_1C00373AC(Object);
          v51 = *(void **)(v49 + 1080);
          if ( v51 )
          {
            ExFreePoolWithTag(v51, 0x70627375u);
            *(_QWORD *)(v49 + 1080) = 0LL;
          }
          LOBYTE(v50) = 1;
          sub_1C00079F0(v48, v49 + 688, v50);
          KeWaitForSingleObject((PVOID)(v49 + 744), Executive, 0, 0, 0LL);
          sub_1C003563C(v48, 8LL, 101LL);
          sub_1C0015500(Object, v48, 11LL);
          sub_1C0037494(Object, 0LL);
          IoDeleteDevice(v48);
        }
        sub_1C002F2E8(Object);
        LOBYTE(v52) = 1;
        sub_1C00079F0(Object, P, v52);
        sub_1C002A058(Object);
        sub_1C0033988(v2);
      }
      v53 = *(_QWORD *)(v2 + 1096);
      if ( *(_DWORD *)(v53 + 32) >= 0x12Cu )
      {
        v54 = *(void (__fastcall **)(_QWORD))(v53 + 880);
        if ( v54 )
          v54(*(_QWORD *)(v2 + 1088));
      }
      Irp[12] = 0;
      v55 = sub_1C000612C((__int64)Object, 0LL, 0LL, 1, 1, 1, (PIRP)Irp, 0LL);
      LOBYTE(v56) = 1;
      v57 = v55;
      sub_1C00079F0(Object, v2 + 688, v56);
      v58 = *((_QWORD *)Object + 8);
      if ( *(_QWORD *)(v58 + 40) )
      {
        v59 = *(_QWORD *)(v58 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v58 + 24)) & *(_DWORD *)(v58 + 32));
        *(_DWORD *)v59 = 1349804407;
        *(_QWORD *)(v59 + 8) = 0LL;
        *(_QWORD *)(v59 + 16) = 0LL;
        *(_QWORD *)(v59 + 24) = Object;
      }
      KeWaitForSingleObject((PVOID)(v2 + 744), Suspended, 0, 0, 0LL);
      v60 = *((_QWORD *)Object + 8);
      if ( *(_QWORD *)(v60 + 40) )
      {
        v61 = *(_QWORD *)(v60 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32));
        *(_DWORD *)v61 = 1146118519;
        *(_QWORD *)(v61 + 8) = 0LL;
        *(_QWORD *)(v61 + 16) = 0LL;
        *(_QWORD *)(v61 + 24) = Object;
      }
      sub_1C0006098((__int64)Object, 8, 101);
      v62 = *(void **)(v2 + 5024);
      if ( v62 )
      {
        IoUninitializeWorkItem(*(PIO_WORKITEM *)(v2 + 5024));
        ExFreePoolWithTag(v62, 0x70627375u);
        *(_QWORD *)(v2 + 5024) = 0LL;
      }
      v63 = *(void **)(v2 + 5976);
      if ( v63 )
      {
        ExFreePoolWithTag(v63, 0x70627375u);
        *(_QWORD *)(v2 + 5976) = 0LL;
      }
      sub_1C0041B5C(Object);
      v65 = *(_QWORD *)(v2 + 5224);
      if ( v65 )
      {
        LOBYTE(v64) = 1;
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))qword_1C0049608)(v65, 1LL, v64, 0LL);
      }
      sub_1C003F908(v65, v2 + 24);
      IoDetachDevice(*(PDEVICE_OBJECT *)(v2 + 1032));
      v66 = *(void **)(v2 + 5264);
      if ( v66 )
        ExFreePoolWithTag(v66, 0x70627375u);
      IoDeleteDevice(Object);
      return v57;
    case 3:
      Irp[12] = 0;
      v35 = *((_QWORD *)Object + 8);
      if ( !*(_QWORD *)(v35 + 40) )
        return sub_1C000612C((__int64)Object, 0LL, 0LL, 1, 1, 1, (PIRP)Irp, P);
      v29 = *(_QWORD *)(v35 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
      *(_DWORD *)v29 = 1986884195;
      goto LABEL_39;
    case 4:
      sub_1C0006098((__int64)Object, 3, 102);
      v31 = sub_1C00158E0(Object, 6LL);
      if ( v31 )
      {
        sub_1C00373AC(Object);
        sub_1C0015500(Object, v31, 6LL);
      }
      LOBYTE(v32) = 1;
      sub_1C00079F0(Object, P, v32);
      P = 0LL;
      sub_1C002A058(Object);
      Irp[12] = 0;
      v33 = *((_QWORD *)Object + 8);
      if ( !*(_QWORD *)(v33 + 40) )
        return sub_1C000612C((__int64)Object, 0LL, 0LL, 1, 1, 1, (PIRP)Irp, P);
      v29 = *(_QWORD *)(v33 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
      *(_DWORD *)v29 = 1347376211;
      goto LABEL_39;
    case 5:
      Irp[12] = 0;
      v28 = *((_QWORD *)Object + 8);
      if ( !*(_QWORD *)(v28 + 40) )
        return sub_1C000612C((__int64)Object, 0LL, 0LL, 1, 1, 1, (PIRP)Irp, P);
      v29 = *(_QWORD *)(v28 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
      *(_DWORD *)v29 = 1886679921;
      goto LABEL_39;
    case 6:
      Irp[12] = 0;
      v30 = *((_QWORD *)Object + 8);
      if ( !*(_QWORD *)(v30 + 40) )
        return sub_1C000612C((__int64)Object, 0LL, 0LL, 1, 1, 1, (PIRP)Irp, P);
      v29 = *(_QWORD *)(v30 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
      *(_DWORD *)v29 = 1886679907;
LABEL_39:
      *(_QWORD *)(v29 + 8) = 0LL;
      *(_QWORD *)(v29 + 16) = *(int *)(v2 + 64);
      *(_QWORD *)(v29 + 24) = 0LL;
      return sub_1C000612C((__int64)Object, 0LL, 0LL, 1, 1, 1, (PIRP)Irp, P);
    case 7:
      if ( *(_DWORD *)(v5 + 8) )
        return sub_1C000612C((__int64)Object, 0LL, 0LL, 1, 1, 1, (PIRP)Irp, P);
      v67 = (unsigned int *)*((_QWORD *)Irp + 7);
      v68 = 0LL;
      v101 = 0LL;
      v69 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1048));
      v70 = (KSPIN_LOCK *)(v2 + 1048);
      if ( *(_QWORD *)(v2 + 1040) )
      {
        KeReleaseSpinLock(v70, v69);
        v71 = *(_QWORD *)(*(_QWORD *)(v2 + 1040) + 64LL);
        sub_1C00117B0(v71);
        if ( !*(_QWORD *)(v71 + 1024) )
        {
          v73 = sub_1C00364EC(*(_QWORD *)(v2 + 1040));
          if ( v73 < 0 )
            goto LABEL_104;
        }
      }
      else
      {
        KeReleaseSpinLock(v70, v69);
        v73 = sub_1C00365A0(Object, &v101);
        if ( (v73 & 0xC0000000) == 0xC0000000 )
          goto LABEL_104;
        sub_1C0037494(Object, v101);
      }
      v74 = 16;
      if ( v67 )
      {
        v75 = *v67;
        if ( *v67 )
        {
          v74 = 8 * v75 + 16;
          if ( (unsigned int)(8 * v75) >= 0xFFFFFFF0 )
          {
            v73 = -1073741675;
            goto LABEL_105;
          }
        }
      }
      Pool2 = ExAllocatePool2(256LL, v74, 1885500277LL);
      v68 = (_DWORD *)Pool2;
      if ( Pool2 )
      {
        *(_DWORD *)Pool2 = 1;
        *(_QWORD *)(Pool2 + 8) = *(_QWORD *)(v2 + 1040);
        ObfReferenceObject(*(PVOID *)(v2 + 1040));
        if ( v67 && *v67 )
        {
          *v68 = *v67 + 1;
          sub_1C001F740(v68 + 4, v67 + 2, 8LL * *v67);
        }
        v73 = 0;
      }
      else
      {
        v73 = -1073741670;
        v68 = 0LL;
      }
LABEL_104:
      if ( !v67 )
        goto LABEL_106;
LABEL_105:
      ExFreePoolWithTag(v67, 0);
LABEL_106:
      if ( v73 < 0 )
      {
        sub_1C0006734(v72, (__int64)Irp, (__int64)P, v73, 0LL);
        sub_1C0006098((__int64)Object, *(_DWORD *)(v2 + 64), 104);
        return v73;
      }
      sub_1C0006098((__int64)Object, *(_DWORD *)(v2 + 64), 105);
      Irp[12] = v73;
      *((_QWORD *)Irp + 7) = v68;
      return sub_1C000612C((__int64)Object, 0LL, 0LL, 1, 1, 1, (PIRP)Irp, P);
    case 9:
      v77 = *(_QWORD *)(v5 + 8);
      if ( v77 && *(_WORD *)(v77 + 2) && *(_WORD *)v77 >= 0x40u )
      {
        memset(&Objecta, 0, sizeof(Objecta));
        KeInitializeEvent(&Objecta, NotificationEvent, 0);
        v78 = *((_QWORD *)Irp + 23);
        *(_OWORD *)(v78 - 72) = *(_OWORD *)v78;
        *(_OWORD *)(v78 - 56) = *(_OWORD *)(v78 + 16);
        *(_OWORD *)(v78 - 40) = *(_OWORD *)(v78 + 32);
        *(_QWORD *)(v78 - 24) = *(_QWORD *)(v78 + 48);
        *(_BYTE *)(v78 - 69) = 0;
        v79 = *((_QWORD *)Object + 8);
        if ( *(_DWORD *)v79 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, *((_QWORD *)Object + 8), 0x4F444648uLL, 0LL);
        v80 = *((_QWORD *)Irp + 23);
        *(_OWORD *)(v80 - 72) = *(_OWORD *)v80;
        *(_OWORD *)(v80 - 56) = *(_OWORD *)(v80 + 16);
        *(_OWORD *)(v80 - 40) = *(_OWORD *)(v80 + 32);
        *(_QWORD *)(v80 - 24) = *(_QWORD *)(v80 + 48);
        *(_BYTE *)(v80 - 69) = 0;
        v81 = *((_QWORD *)Irp + 23);
        *(_QWORD *)(v81 - 16) = &sub_1C001EEB0;
        *(_QWORD *)(v81 - 8) = &Objecta;
        *(_BYTE *)(v81 - 69) = -32;
        v82 = IofCallDriver(*(PDEVICE_OBJECT *)(v79 + 1032), (PIRP)Irp);
        if ( v82 == 259 )
        {
          KeWaitForSingleObject(&Objecta, Executive, 0, 0, 0LL);
          v82 = Irp[12];
        }
        v83 = Irp + 12;
        if ( v82 >= 0 )
        {
          *(_OWORD *)(v2 + 444) = *(_OWORD *)v77;
          *(_OWORD *)(v2 + 460) = *(_OWORD *)(v77 + 16);
          *(_OWORD *)(v2 + 476) = *(_OWORD *)(v77 + 32);
          *(_OWORD *)(v2 + 492) = *(_OWORD *)(v77 + 48);
        }
      }
      else
      {
        v82 = -1073741823;
        v83 = Irp + 12;
      }
      *v83 = v82;
      *((_QWORD *)Irp + 7) = 0LL;
      sub_1C0007950(P[2], Irp);
      sub_1C00079F0(P[2], P, 0LL);
      IofCompleteRequest((PIRP)Irp, 0);
      return v82;
    case 0x14:
      if ( (*(_DWORD *)(v2 + 1676) & 0x40) != 0 )
      {
        v89 = *((_QWORD *)Object + 8);
        if ( *(_QWORD *)(v89 + 40) )
        {
          v90 = *(_QWORD *)(v89 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v89 + 24)) & *(_DWORD *)(v89 + 32));
          *(_DWORD *)v90 = 558253136;
          *(_QWORD *)(v90 + 8) = 0LL;
          *(_QWORD *)(v90 + 16) = 0LL;
          *(_QWORD *)(v90 + 24) = Object;
        }
        *((_QWORD *)Irp + 7) |= 4uLL;
        v91 = (_DWORD *)(v2 + 1328);
      }
      else
      {
        v91 = (_DWORD *)(v2 + 1328);
        if ( (*(_DWORD *)(v2 + 1328) & 0x10) == 0 )
          goto LABEL_149;
        v92 = *((_QWORD *)Object + 8);
        if ( *(_QWORD *)(v92 + 40) )
        {
          v93 = *(_QWORD *)(v92 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v92 + 24)) & *(_DWORD *)(v92 + 32));
          *(_DWORD *)v93 = 558124370;
          *(_QWORD *)(v93 + 8) = 0LL;
          *(_QWORD *)(v93 + 16) = 0LL;
          *(_QWORD *)(v93 + 24) = Object;
        }
        *((_QWORD *)Irp + 7) |= 8uLL;
      }
      Irp[12] = 0;
LABEL_149:
      if ( !*(_BYTE *)(v2 + 2096) )
        return sub_1C000612C((__int64)Object, 0LL, 0LL, 1, 1, 1, (PIRP)Irp, P);
      memset(&Objecta, 0, sizeof(Objecta));
      KeInitializeEvent(&Objecta, NotificationEvent, 0);
      v95 = sub_1C000612C((__int64)Object, (__int64)&sub_1C001EEB0, (__int64)&Objecta, 1, 1, 1, (PIRP)Irp, P);
      if ( v95 == 259 )
      {
        KeWaitForSingleObject(&Objecta, Executive, 0, 0, 0LL);
        v95 = Irp[12];
      }
      if ( v95 >= 0 )
      {
        if ( (*(_DWORD *)(v2 + 1676) & 0x40) != 0 )
        {
          *((_QWORD *)Irp + 7) |= 4uLL;
        }
        else if ( (*v91 & 0x10) != 0 )
        {
          *((_QWORD *)Irp + 7) |= 8uLL;
        }
      }
      sub_1C0006734(v94, (__int64)Irp, (__int64)P, v95, *((_QWORD *)Irp + 7));
      return v95;
    case 0x16:
      v100 = *(_DWORD *)(v5 + 16);
      memset(&v98, 0, sizeof(v98));
      KeInitializeEvent(&v98, NotificationEvent, 0);
      v85 = sub_1C000612C((__int64)Object, (__int64)&sub_1C001EEB0, (__int64)&v98, 1, 1, 1, (PIRP)Irp, P);
      if ( v85 == 259 )
      {
        KeWaitForSingleObject(&v98, Executive, 0, 0, 0LL);
        v85 = Irp[12];
      }
      if ( v85 < 0 || (unsigned int)(v100 - 1) > 2 )
        goto LABEL_137;
      if ( !*(_BYTE *)(v5 + 8) )
        goto LABEL_128;
      v85 = sub_1C00410F8();
      if ( v85 >= 0 )
      {
        if ( *(_BYTE *)(v5 + 8) )
          _InterlockedIncrement((volatile signed __int32 *)(v2 + 6072));
        else
LABEL_128:
          _InterlockedDecrement((volatile signed __int32 *)(v2 + 6072));
        if ( *(_DWORD *)(v5 + 16) == 2 )
        {
          if ( *(_BYTE *)(v5 + 8) )
            _InterlockedIncrement((volatile signed __int32 *)(v2 + 6076));
          else
            _InterlockedDecrement((volatile signed __int32 *)(v2 + 6076));
        }
        v86 = *((_DWORD *)Object + 12);
        if ( *(_DWORD *)(v2 + 6072) )
          v87 = v86 & 0xFFFFDFFF;
        else
          v87 = v86 | 0x2000;
        *((_DWORD *)Object + 12) = v87;
      }
LABEL_137:
      v88 = *((_QWORD *)Object + 8);
      if ( *(_QWORD *)(v88 + 40) )
      {
        v84 = *(_QWORD *)(v88 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v88 + 24)) & *(_DWORD *)(v88 + 32));
        *(_DWORD *)v84 = 1869509988;
        *(_QWORD *)(v84 + 8) = 0LL;
        *(_QWORD *)(v84 + 16) = *(int *)(v2 + 64);
        *(_QWORD *)(v84 + 24) = v85;
      }
      sub_1C0006734(v84, (__int64)Irp, (__int64)P, v85, 0LL);
      return v85;
    case 0x17:
      v36 = sub_1C0006098((__int64)Object, 5, 100);
      v37 = *((_QWORD *)Object + 8);
      v38 = v36;
      if ( *(_QWORD *)(v37 + 40) )
      {
        v39 = *(_QWORD *)(v37 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
        *(_DWORD *)v39 = 1381196648;
        *(_QWORD *)(v39 + 8) = 0LL;
        *(_QWORD *)(v39 + 16) = -1LL;
        *(_QWORD *)(v39 + 24) = 0LL;
      }
      v40 = sub_1C00158E0(Object, 10LL);
      v42 = v40;
      if ( v40 )
      {
        sub_1C003563C(v40, 4LL, 100LL);
        sub_1C0015500(Object, v42, 10LL);
      }
      if ( v38 != 3 )
      {
        LOBYTE(v41) = 1;
        sub_1C00079F0(Object, P, v41);
        P = 0LL;
        sub_1C002A058(Object);
      }
      sub_1C0033988(v2);
      return sub_1C000612C((__int64)Object, 0LL, 0LL, 1, 1, 1, (PIRP)Irp, P);
    default:
      return sub_1C000612C((__int64)Object, 0LL, 0LL, 1, 1, 1, (PIRP)Irp, P);
  }
}
