/*
 * XREFs of sub_1C000FCE0 @ 0x1C000FCE0
 * Callers:
 *     sub_1C000DDC0 @ 0x1C000DDC0 (sub_1C000DDC0.c)
 * Callees:
 *     sub_1C0010460 @ 0x1C0010460 (sub_1C0010460.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C00372D8 @ 0x1C00372D8 (sub_1C00372D8.c)
 *     sub_1C003F944 @ 0x1C003F944 (sub_1C003F944.c)
 */

__int64 __fastcall sub_1C000FCE0(__int64 a1, __int64 a2, int *a3, unsigned int *a4)
{
  ULONG_PTR v4; // r13
  __int64 v8; // rsi
  ULONG_PTR v9; // r12
  KIRQL v10; // dl
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // cl
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int8 *v17; // rdx
  unsigned int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // rdx
  int v39; // eax
  __int64 v40; // rdx
  int v41; // eax
  __int64 v42; // rdx
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r8
  int v46; // eax
  __int64 v47; // rdx
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // rcx
  int v51; // eax
  unsigned __int16 v52; // dx
  __int64 v53; // rbx
  KIRQL v54; // al
  unsigned __int16 v55; // di
  KIRQL v56; // r12
  int v57; // edx
  int v58; // ebp
  unsigned int v59; // eax
  __int64 v60; // r8
  __int64 v61; // rdx

  v4 = *(_QWORD *)(a1 + 64);
  LODWORD(v8) = 2;
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x4F444648uLL, 0LL);
  v9 = 0LL;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1048));
  v11 = *(_QWORD *)(v4 + 1040);
  if ( v11 )
  {
    v9 = *(_QWORD *)(v11 + 64);
    if ( *(_DWORD *)v9 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v9, 0x4F445052uLL, 0LL);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1048), v10);
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 1296253810;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = 0LL;
    *(_QWORD *)(v13 + 24) = 0LL;
  }
  switch ( *(_BYTE *)(a2 + 1) )
  {
    case 0:
      if ( !a3 )
        return (unsigned int)v8;
      if ( (*(_BYTE *)a2 & 3) == 3 )
      {
        v52 = *(_WORD *)(a2 + 4);
        if ( v52 && v52 <= *(unsigned __int8 *)(*(_QWORD *)(v9 + 1064) + 2LL) && *(_WORD *)(a2 + 6) >= 4u )
        {
          *a3 = 0;
          v53 = *(unsigned __int16 *)(a2 + 4);
          v54 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
          v55 = v53 - 1;
          v56 = v54;
          if ( !*(_BYTE *)(v4 + 6004) )
          {
            v58 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(*(_QWORD *)(v4 + 1096) + 320LL))(
                    *(_QWORD *)(v4 + 1088),
                    (unsigned __int16)v53,
                    a3);
            if ( v55 <= 0xFu )
              *a3 |= *(_DWORD *)(v4 + 4 * v53 + 6004);
            KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v56);
            if ( v58 )
            {
              LODWORD(v8) = (v58 != 1) + 1;
              return (unsigned int)v8;
            }
            goto LABEL_22;
          }
          if ( v55 > 0xFu )
            v57 = 256;
          else
            v57 = *(_DWORD *)(v4 + 4 * v53 + 6004);
          *a3 = v57;
          KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v54);
          LODWORD(v8) = 0;
        }
        return (unsigned int)v8;
      }
      *a3 = 0;
      v59 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)(v4 + 1096) + 328LL))(*(_QWORD *)(v4 + 1088), a3);
      v60 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v60 + 40) )
      {
        v61 = *(_QWORD *)(v60 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32));
        *(_DWORD *)v61 = 1397245810;
        *(_QWORD *)(v61 + 8) = (unsigned int)*a3;
        *(_QWORD *)(v61 + 16) = 0LL;
        *(_QWORD *)(v61 + 24) = 0LL;
      }
      v51 = sub_1C003F944(v59);
      goto LABEL_81;
    case 1:
      v30 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v30 + 40) )
      {
        v31 = *(_QWORD *)(v30 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
        *(_DWORD *)v31 = 1380336498;
        v32 = *(_BYTE *)a2 & 3;
        *(_QWORD *)(v31 + 16) = 0LL;
        *(_QWORD *)(v31 + 8) = v32;
        *(_QWORD *)(v31 + 24) = 0LL;
      }
      v33 = *(_QWORD *)(a1 + 64);
      if ( (*(_BYTE *)a2 & 3) == 3 )
      {
        if ( *(_QWORD *)(v33 + 40) )
        {
          v34 = *(_QWORD *)(v33 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
          *(_DWORD *)v34 = 1380991858;
          *(_QWORD *)(v34 + 8) = *(unsigned __int16 *)(a2 + 2);
          *(_QWORD *)(v34 + 16) = 0LL;
          *(_QWORD *)(v34 + 24) = 0LL;
        }
        switch ( *(_WORD *)(a2 + 2) )
        {
          case 1:
            v35 = sub_1C0010460(a1, a2, 4LL);
            v36 = *(_QWORD *)(a1 + 64);
            v8 = v35;
            if ( *(_QWORD *)(v36 + 40) )
            {
              v25 = *(_QWORD *)(v36 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
              *(_DWORD *)v25 = 1349731442;
              goto LABEL_36;
            }
            return (unsigned int)v8;
          case 2:
            v45 = 6LL;
            goto LABEL_55;
          case 8:
            v37 = sub_1C0010460(a1, a2, 5LL);
            v38 = *(_QWORD *)(a1 + 64);
            v8 = v37;
            if ( !*(_QWORD *)(v38 + 40) )
              return (unsigned int)v8;
            v25 = *(_QWORD *)(v38 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
            *(_DWORD *)v25 = 1349534834;
            break;
          case 0x10:
            v39 = sub_1C0010460(a1, a2, 8LL);
            v40 = *(_QWORD *)(a1 + 64);
            v8 = v39;
            if ( !*(_QWORD *)(v40 + 40) )
              return (unsigned int)v8;
            v25 = *(_QWORD *)(v40 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
            *(_DWORD *)v25 = 1128490595;
            break;
          case 0x11:
            v41 = sub_1C0010460(a1, a2, 7LL);
            v42 = *(_QWORD *)(a1 + 64);
            v8 = v41;
            if ( !*(_QWORD *)(v42 + 40) )
              return (unsigned int)v8;
            v25 = *(_QWORD *)(v42 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
            *(_DWORD *)v25 = 1128621667;
            break;
          case 0x12:
            v45 = 10LL;
LABEL_55:
            v46 = sub_1C0010460(a1, a2, v45);
            v47 = *(_QWORD *)(a1 + 64);
            v8 = v46;
            if ( !*(_QWORD *)(v47 + 40) )
              return (unsigned int)v8;
            v25 = *(_QWORD *)(v47 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
            *(_DWORD *)v25 = 1397778019;
            break;
          case 0x13:
            v48 = sub_1C0010460(a1, a2, 11LL);
            v49 = *(_QWORD *)(a1 + 64);
            v8 = v48;
            if ( !*(_QWORD *)(v49 + 40) )
              return (unsigned int)v8;
            v25 = *(_QWORD *)(v49 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v49 + 24)) & *(_DWORD *)(v49 + 32));
            *(_DWORD *)v25 = 1129277027;
            break;
          case 0x14:
            v43 = sub_1C0010460(a1, a2, 9LL);
            v44 = *(_QWORD *)(a1 + 64);
            v8 = v43;
            if ( !*(_QWORD *)(v44 + 40) )
              return (unsigned int)v8;
            v25 = *(_QWORD *)(v44 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32));
            *(_DWORD *)v25 = 1129473635;
            break;
          default:
            return (unsigned int)v8;
        }
        goto LABEL_36;
      }
      if ( *(_QWORD *)(v33 + 40) )
      {
        v50 = *(_QWORD *)(v33 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
        *(_DWORD *)v50 = 1380467570;
        *(_QWORD *)(v50 + 8) = *(unsigned __int16 *)(a2 + 2);
        *(_QWORD *)(v50 + 16) = 0LL;
        *(_QWORD *)(v50 + 24) = 0LL;
      }
      if ( !*(_WORD *)(a2 + 2) )
        goto LABEL_22;
      if ( *(_WORD *)(a2 + 2) != 1 )
        return (unsigned int)v8;
      v51 = sub_1C00372D8(a1);
LABEL_81:
      LODWORD(v8) = v51;
      return (unsigned int)v8;
    case 3:
      if ( (*(_BYTE *)a2 & 3) != 3 )
        return (unsigned int)v8;
      if ( *(_WORD *)(a2 + 2) == 1 )
      {
        v28 = sub_1C0010460(a1, a2, 2LL);
        v29 = *(_QWORD *)(a1 + 64);
        v8 = v28;
        if ( !*(_QWORD *)(v29 + 40) )
          return (unsigned int)v8;
        v25 = *(_QWORD *)(v29 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
        *(_DWORD *)v25 = 1162897011;
      }
      else if ( *(_WORD *)(a2 + 2) == 2 )
      {
        v26 = sub_1C0010460(a1, a2, 3LL);
        v27 = *(_QWORD *)(a1 + 64);
        v8 = v26;
        if ( !*(_QWORD *)(v27 + 40) )
          return (unsigned int)v8;
        v25 = *(_QWORD *)(v27 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
        *(_DWORD *)v25 = 1397778035;
      }
      else
      {
        if ( *(_WORD *)(a2 + 2) != 4 )
        {
          if ( *(_WORD *)(a2 + 2) == 8 )
          {
            v20 = sub_1C0010460(a1, a2, 1LL);
            v21 = *(_QWORD *)(a1 + 64);
            LODWORD(v8) = v20;
            if ( *(_QWORD *)(v21 + 40) )
            {
              v22 = *(_QWORD *)(v21 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
              *(_DWORD *)v22 = 1347446387;
              *(_QWORD *)(v22 + 8) = *(unsigned __int16 *)(a2 + 4);
              *(_QWORD *)(v22 + 16) = 0LL;
              *(_QWORD *)(v22 + 24) = v20;
            }
          }
          return (unsigned int)v8;
        }
        v23 = sub_1C0010460(a1, a2, 0LL);
        v24 = *(_QWORD *)(a1 + 64);
        v8 = v23;
        if ( !*(_QWORD *)(v24 + 40) )
          return (unsigned int)v8;
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 1381000819;
      }
LABEL_36:
      *(_QWORD *)(v25 + 8) = *(unsigned __int16 *)(a2 + 4);
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = v8;
      return (unsigned int)v8;
    case 6:
      if ( a3 )
      {
        if ( v9 )
        {
          v14 = *(_BYTE *)(a2 + 3);
          if ( (!v14 || v14 == *(_BYTE *)(*(_QWORD *)(v9 + 1064) + 1LL)) && *(char *)a2 < 0 )
          {
            v15 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v15 + 40) )
            {
              v16 = *(_QWORD *)(v15 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
              *(_DWORD *)v16 = 1145587570;
              *(_QWORD *)(v16 + 8) = a2;
              *(_QWORD *)(v16 + 16) = *(unsigned __int16 *)(a2 + 6);
              *(_QWORD *)(v16 + 24) = 0LL;
            }
            v17 = *(unsigned __int8 **)(v9 + 1064);
            v18 = *a4;
            if ( *a4 >= *v17 )
              v18 = *v17;
            v19 = v18;
            sub_1C001F740(a3, v17, v18);
            *a4 = v19;
LABEL_22:
            LODWORD(v8) = 0;
          }
        }
      }
      break;
  }
  return (unsigned int)v8;
}
