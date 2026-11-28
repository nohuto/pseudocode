/*
 * XREFs of sub_1C0010F20 @ 0x1C0010F20
 * Callers:
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 *     sub_1C00174F4 @ 0x1C00174F4 (sub_1C00174F4.c)
 *     sub_1C0017AA8 @ 0x1C0017AA8 (sub_1C0017AA8.c)
 *     sub_1C002E3F0 @ 0x1C002E3F0 (sub_1C002E3F0.c)
 *     sub_1C0039340 @ 0x1C0039340 (sub_1C0039340.c)
 *     sub_1C00395A0 @ 0x1C00395A0 (sub_1C00395A0.c)
 *     sub_1C003FF24 @ 0x1C003FF24 (sub_1C003FF24.c)
 *     sub_1C0040750 @ 0x1C0040750 (sub_1C0040750.c)
 * Callees:
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C0013970 @ 0x1C0013970 (sub_1C0013970.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C001A500 @ 0x1C001A500 (sub_1C001A500.c)
 *     sub_1C001DAD0 @ 0x1C001DAD0 (sub_1C001DAD0.c)
 *     sub_1C003F95C @ 0x1C003F95C (sub_1C003F95C.c)
 */

__int64 __fastcall sub_1C0010F20(
        ULONG_PTR a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4,
        unsigned int a5,
        _DWORD *a6,
        _DWORD *a7)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 Pool2; // rax
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // r14d
  ULONG_PTR v17; // r13
  __int64 v18; // r9
  __int64 v19; // rdx
  unsigned int *v20; // r10
  __int64 v21; // rdx
  PMDL Mdl; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // r8d
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int *v30; // rcx
  int v31; // r8d
  int v33; // eax
  _DWORD *v34; // rdx
  int v35; // eax
  _DWORD *v36; // r8
  int Irp; // [rsp+20h] [rbp-58h]
  struct _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF
  unsigned int *P; // [rsp+B0h] [rbp+38h]

  memset(&Event, 0, sizeof(Event));
  sub_1C00117B0(a1);
  sub_1C00117B0(*(_QWORD *)(a2 + 64));
  v10 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 1666073939;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  P = 0LL;
  Pool2 = ExAllocatePool2(64LL, 144LL, 1885500277LL);
  if ( Pool2 )
    P = (unsigned int *)Pool2;
  else
    Pool2 = 0LL;
  if ( Pool2 )
  {
    Irp = 1684890451;
    v13 = sub_1C001DAD0(a2, a1, Pool2);
    v16 = v13;
    if ( (v13 & 0xC0000000) == 0xC0000000 )
    {
      if ( a7 )
      {
        v33 = sub_1C003F95C(v13, a7, v14, v15);
        *v34 = v33;
      }
    }
    else
    {
      v17 = sub_1C00117CC(*(_QWORD *)(a1 + 104));
      sub_1C00117B0(v17);
      v19 = *(_QWORD *)a3;
      *(_WORD *)P = 144;
      *((_WORD *)P + 1) = 8;
      *((_QWORD *)P + 16) = v19;
      P[8] = 2;
      *((_QWORD *)P + 3) = a1 + 80;
      *((_QWORD *)P + 1) = a1;
      P[4] = 0;
      if ( (v19 & 0x80u) == 0LL )
        P[8] &= ~1u;
      else
        P[8] |= 1u;
      P[9] = a5;
      *((_QWORD *)P + 5) = a4;
      *((_QWORD *)P + 6) = 0LL;
      v20 = P;
      v21 = P[9];
      if ( (_DWORD)v21 )
      {
        Mdl = IoAllocateMdl(*((PVOID *)P + 5), v21, 0, 0, 0LL);
        *((_QWORD *)P + 6) = Mdl;
        if ( Mdl )
        {
          _InterlockedOr((volatile signed __int32 *)P + 4, 2u);
          MmBuildMdlForNonPagedPool(*((PMDL *)P + 6));
        }
        else
        {
          v16 = sub_1C00139F0(0LL, 3221229568LL);
        }
        v20 = P;
      }
      v23 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v23 + 40) )
      {
        v21 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v21 = 1130655347;
        v24 = P[9];
        *(_QWORD *)(v21 + 16) = *a3;
        *(_QWORD *)(v21 + 24) = a3[1];
        *(_QWORD *)(v21 + 8) = v24;
        v20 = P;
      }
      if ( v16 < 0 )
      {
        if ( a7 )
        {
          v35 = sub_1C003F95C((unsigned int)v16, v21, a7, v18);
          *v36 = v35;
        }
      }
      else
      {
        v25 = sub_1C001A500(a2, (_DWORD)v20, a1, 0, (__int64)&Event, 5000, 0LL, 0LL);
        if ( v25 < 0 )
        {
          v30 = P;
        }
        else
        {
          sub_1C0013970(a2, a1, v17, &unk_1C0043660);
          sub_1C000DA20((__int64)P);
          v26 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v26 + 40) )
          {
            v27 = *(_QWORD *)(v26 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
            *(_DWORD *)v27 = 1951684467;
            *(_QWORD *)(v27 + 8) = 0LL;
            *(_QWORD *)(v27 + 16) = 0LL;
            *(_QWORD *)(v27 + 24) = P;
          }
          KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
          v28 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v28 + 40) )
          {
            v29 = *(_QWORD *)(v28 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
            *(_DWORD *)v29 = 1683249011;
            *(_QWORD *)(v29 + 8) = 0LL;
            *(_QWORD *)(v29 + 16) = 0LL;
            *(_QWORD *)(v29 + 24) = P;
          }
          v30 = P;
          v25 = P[1];
        }
        v16 = sub_1C00139F0(v30, (unsigned int)v25);
        v20 = P;
        if ( a6 )
          *a6 = P[9];
        if ( a7 )
          *a7 = v31;
      }
      LOBYTE(Irp) = 1;
      sub_1C001A2E0(a2, a1, v20, 1684890451LL, Irp);
    }
    ExFreePoolWithTag(P, 0x70627375u);
    return (unsigned int)v16;
  }
  else
  {
    if ( a7 )
      *a7 = -1073737728;
    return sub_1C00139F0(0LL, 3221229568LL);
  }
}
