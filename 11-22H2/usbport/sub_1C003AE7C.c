/*
 * XREFs of sub_1C003AE7C @ 0x1C003AE7C
 * Callers:
 *     sub_1C0039DE4 @ 0x1C0039DE4 (sub_1C0039DE4.c)
 * Callees:
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C0013970 @ 0x1C0013970 (sub_1C0013970.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C001A500 @ 0x1C001A500 (sub_1C001A500.c)
 *     sub_1C001DAD0 @ 0x1C001DAD0 (sub_1C001DAD0.c)
 */

__int64 __fastcall sub_1C003AE7C(
        ULONG_PTR a1,
        __int64 a2,
        unsigned __int8 *a3,
        void *a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  int v9; // edx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 Pool2; // rax
  __int64 v14; // r9
  PVOID v15; // r8
  int v16; // edi
  ULONG_PTR v17; // r13
  ULONG v18; // edx
  PMDL Mdl; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  PIRP Irp; // [rsp+20h] [rbp-50h]
  __int64 v24; // [rsp+30h] [rbp-40h]
  struct _KEVENT Event; // [rsp+50h] [rbp-20h] BYREF
  PVOID P; // [rsp+B8h] [rbp+48h] BYREF

  P = a4;
  v9 = *(_DWORD *)a1;
  memset(&Event, 0, sizeof(Event));
  sub_1C00117B0(a1, v9, 0x48766544u);
  sub_1C00117B0(*(_QWORD *)(a2 + 64), **(_DWORD **)(a2 + 64), 0x4F444648u);
  v11 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_DWORD *)v12 = 1666073939;
    *(_QWORD *)(v12 + 8) = a1;
    *(_QWORD *)(v12 + 24) = 1LL;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  P = 0LL;
  Pool2 = ExAllocatePool2(64LL, 144LL, 1885500277LL);
  v15 = P;
  if ( Pool2 )
    v15 = (PVOID)Pool2;
  P = v15;
  if ( v15 )
  {
    v16 = sub_1C001DAD0(a2, a1, (__int64)v15, v14, 0x656D6353u, 1u);
    if ( (v16 & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(P, 0x70627375u);
    }
    else
    {
      v17 = sub_1C00117CC(*(_QWORD *)(a1 + 104));
      sub_1C00117B0(v17, *(_DWORD *)(v17 + 16), 0x50456368u);
      *(_WORD *)P = 144;
      *((_WORD *)P + 1) = 8;
      *((_QWORD *)P + 16) = *(_QWORD *)a3;
      *((_DWORD *)P + 8) = 2;
      *((_QWORD *)P + 3) = a1 + 80;
      *((_QWORD *)P + 1) = a1;
      *((_DWORD *)P + 4) = 0;
      if ( (*a3 & 0x80u) == 0 )
        *((_DWORD *)P + 8) &= ~1u;
      else
        *((_DWORD *)P + 8) |= 1u;
      *((_DWORD *)P + 9) = 0;
      *((_QWORD *)P + 5) = 0LL;
      *((_QWORD *)P + 6) = 0LL;
      v18 = *((_DWORD *)P + 9);
      if ( v18 )
      {
        Mdl = IoAllocateMdl(*((PVOID *)P + 5), v18, 0, 0, 0LL);
        *((_QWORD *)P + 6) = Mdl;
        if ( Mdl )
        {
          _InterlockedOr((volatile signed __int32 *)P + 4, 2u);
          MmBuildMdlForNonPagedPool(*((PMDL *)P + 6));
        }
        else
        {
          v16 = sub_1C00139F0(0LL, -1073737728);
        }
      }
      v20 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 1130655347;
        *(_QWORD *)(v21 + 8) = *((unsigned int *)P + 9);
        *(_QWORD *)(v21 + 16) = *a3;
        *(_QWORD *)(v21 + 24) = a3[1];
      }
      if ( v16 >= 0 && (int)sub_1C001A500(a2, (__int64)P, (_WORD *)a1, 0LL, 0LL, 5000, (__int64)sub_1C003A1C0, a7) >= 0 )
      {
        sub_1C0013970(a2, a1, v17, &stru_1C0043660, (__int64)Irp, (__int64)&P, v24, (__int64)P);
        sub_1C000DA20((__int64)P);
        return 259;
      }
    }
  }
  else
  {
    return (unsigned int)sub_1C00139F0(0LL, -1073737728);
  }
  return (unsigned int)v16;
}
