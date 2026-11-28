/*
 * XREFs of sub_1C0005CDC @ 0x1C0005CDC
 * Callers:
 *     sub_1C00058B8 @ 0x1C00058B8 (sub_1C00058B8.c)
 * Callees:
 *     sub_1C00020B4 @ 0x1C00020B4 (sub_1C00020B4.c)
 *     sub_1C0002224 @ 0x1C0002224 (sub_1C0002224.c)
 *     sub_1C00025FC @ 0x1C00025FC (sub_1C00025FC.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0011AD4 @ 0x1C0011AD4 (sub_1C0011AD4.c)
 *     sub_1C0015500 @ 0x1C0015500 (sub_1C0015500.c)
 *     sub_1C00158E0 @ 0x1C00158E0 (sub_1C00158E0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0005CDC(__int64 a1, _IRP *a2)
{
  ULONG_PTR v2; // r14
  __int64 v4; // rbx
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // esi
  unsigned __int16 v12; // bx
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rdx
  ULONG_PTR v16; // rbx
  int v17; // ecx
  int v18; // ecx
  ULONG_PTR v19; // rax
  __int64 v20; // rdx
  KIRQL v21; // di
  KIRQL v22; // al
  __int64 v23; // rax
  __int64 v24; // rax
  int v26; // [rsp+40h] [rbp-30h] BYREF
  int v27; // [rsp+44h] [rbp-2Ch] BYREF
  _QWORD v28[2]; // [rsp+48h] [rbp-28h] BYREF
  __int128 v29; // [rsp+58h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *((_QWORD *)a2 + 23);
  sub_1C00117B0(v2);
  v6 = *(_DWORD *)(v4 + 24);
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( !v7 || (unsigned int)(v7 - 1) <= 1 )
    {
      v8 = sub_1C00158E0(a1, 15LL);
      v9 = *(_QWORD *)(v2 + 1096);
      if ( *(_DWORD *)(v9 + 56) == 3 && *(_QWORD *)(v2 + 6088) )
      {
        v10 = *(_QWORD *)(v2 + 1088);
        v26 = 0;
        v29 = 0LL;
        v27 = 2;
        (*(void (__fastcall **)(__int64, __int128 *))(v9 + 304))(v10, &v29);
        v11 = v29;
        v12 = 1;
        if ( (_DWORD)v29 )
        {
          while ( 1 )
          {
            sub_1C0011AD4(v2, v12, &v26);
            if ( (v26 & 1) != 0 )
              break;
            if ( ++v12 > v11 )
              goto LABEL_11;
          }
          v27 = 1;
        }
LABEL_11:
        v13 = PoFxPowerControl(*(_QWORD *)(v2 + 6088), &unk_1C0043A60, &v27, 4LL, 0LL, 0LL, 0LL);
        if ( v13 < 0 )
        {
          v14 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v14 + 40) )
          {
            v15 = *(_QWORD *)(v14 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
            *(_DWORD *)v15 = 1213364294;
            *(_QWORD *)(v15 + 8) = 0LL;
            *(_QWORD *)(v15 + 16) = 0LL;
            *(_QWORD *)(v15 + 24) = v13;
          }
        }
      }
      if ( v8 )
      {
        v16 = *(_QWORD *)(v8 + 64);
        sub_1C00117B0(v16);
        v17 = *(_DWORD *)(v16 + 440);
        if ( !*(_BYTE *)(v16 + 1116)
          && ((*(_DWORD *)(v2 + 1676) & 0x100) != 0 || !v17 || (v18 = v17 - 1) == 0 || v18 == 3) )
        {
          sub_1C0002224(a1);
        }
        sub_1C0015500(a1, v8, 15LL);
      }
      else
      {
        sub_1C0002224(a1);
      }
      v19 = v2 + 992;
      v20 = 2LL;
      do
      {
        if ( *(_QWORD *)v19 )
          *(_BYTE *)(*(_QWORD *)v19 + 88LL) = 1;
        v19 += 8LL;
        --v20;
      }
      while ( v20 );
      sub_1C00020B4(a1, 0);
      v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4696));
      v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 2336));
      *(_DWORD *)(v2 + 1332) |= 2u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 2336), v22);
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4696), v21);
      sub_1C00025FC(a1);
      if ( (*(_DWORD *)(v2 + 1328) & 1) != 0 )
      {
        v28[1] = *(_QWORD *)(v2 + 1888);
        v28[0] = 1LL;
        IoReportInterruptInactive(v28);
      }
      if ( !KeGetCurrentIrql() )
        KeFlushQueuedDpcs();
    }
  }
  else
  {
    sub_1C0002224(a1);
  }
  *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  v23 = *((_QWORD *)a2 + 23);
  *(_OWORD *)(v23 - 72) = *(_OWORD *)v23;
  *(_OWORD *)(v23 - 56) = *(_OWORD *)(v23 + 16);
  *(_OWORD *)(v23 - 40) = *(_OWORD *)(v23 + 32);
  *(_QWORD *)(v23 - 24) = *(_QWORD *)(v23 + 48);
  *(_BYTE *)(v23 - 69) = 0;
  v24 = *((_QWORD *)a2 + 23);
  *(_QWORD *)(v24 - 16) = &sub_1C00061E0;
  *(_QWORD *)(v24 - 8) = 0LL;
  *(_BYTE *)(v24 - 69) = -32;
  PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), a2);
  return 259LL;
}
