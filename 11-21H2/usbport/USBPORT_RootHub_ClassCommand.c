/*
 * XREFs of USBPORT_RootHub_ClassCommand @ 0x1C000EBB0
 * Callers:
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C000D810 (USBPORT_Rh_CtrlEp_Worker.c)
 * Callees:
 *     USBPORT_RootHub_PortRequest @ 0x1C000F2C0 (USBPORT_RootHub_PortRequest.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 *     USBPORT_RootHub_HubRequest @ 0x1C003772C (USBPORT_RootHub_HubRequest.c)
 *     USBPORT_MiniportStatus_TO_RHStatus @ 0x1C003FD44 (USBPORT_MiniportStatus_TO_RHStatus.c)
 */

__int64 __fastcall USBPORT_RootHub_ClassCommand(__int64 a1, __int64 a2, int *a3, unsigned int *a4)
{
  ULONG_PTR v4; // rdi
  __int64 v8; // rbp
  ULONG_PTR v9; // r14
  KIRQL v10; // dl
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int16 v14; // dx
  __int64 v15; // rbx
  unsigned __int16 v16; // bp
  KIRQL v17; // r13
  int v18; // r12d
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // rdx
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rdx
  char v40; // cl
  __int64 v41; // rdx
  __int64 v42; // rcx
  unsigned __int8 *v43; // rdx
  unsigned int v44; // eax
  unsigned int v45; // ebx
  int v46; // eax
  __int64 v47; // rdx
  int v48; // eax
  __int64 v49; // rdx
  int v50; // eax
  __int64 v51; // rdx
  int v52; // eax
  __int64 v53; // rdx
  int v54; // eax
  __int64 v55; // rdx
  int v56; // eax
  __int64 v57; // rdx
  __int64 v58; // rcx
  int v59; // eax
  int v60; // eax
  unsigned int v61; // eax
  __int64 v62; // r8
  __int64 v63; // rdx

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
  if ( *(_BYTE *)(a2 + 1) )
  {
    switch ( *(_BYTE *)(a2 + 1) )
    {
      case 1:
        v26 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v26 + 40) )
        {
          v27 = *(_QWORD *)(v26 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
          *(_DWORD *)v27 = 1380336498;
          v28 = *(_BYTE *)a2 & 3;
          *(_QWORD *)(v27 + 16) = 0LL;
          *(_QWORD *)(v27 + 8) = v28;
          *(_QWORD *)(v27 + 24) = 0LL;
          v26 = *(_QWORD *)(a1 + 64);
        }
        if ( (*(_BYTE *)a2 & 3) == 3 )
        {
          if ( *(_QWORD *)(v26 + 40) )
          {
            v29 = *(_QWORD *)(v26 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
            *(_DWORD *)v29 = 1380991858;
            *(_QWORD *)(v29 + 8) = *(unsigned __int16 *)(a2 + 2);
            *(_QWORD *)(v29 + 16) = 0LL;
            *(_QWORD *)(v29 + 24) = 0LL;
          }
          v30 = *(unsigned __int16 *)(a2 + 2);
          if ( v30 == 18 )
          {
            v31 = 10LL;
          }
          else
          {
            if ( v30 != 2 )
            {
              switch ( *(_WORD *)(a2 + 2) )
              {
                case 1:
                  v48 = USBPORT_RootHub_PortRequest(a1, a2, 4LL);
                  v49 = *(_QWORD *)(a1 + 64);
                  v8 = v48;
                  if ( *(_QWORD *)(v49 + 40) )
                  {
                    v25 = *(_QWORD *)(v49 + 40)
                        + 32LL
                        * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v49 + 24)) & *(_DWORD *)(v49 + 32));
                    *(_DWORD *)v25 = 1349731442;
                    goto LABEL_26;
                  }
                  break;
                case 8:
                  v50 = USBPORT_RootHub_PortRequest(a1, a2, 5LL);
                  v51 = *(_QWORD *)(a1 + 64);
                  v8 = v50;
                  if ( *(_QWORD *)(v51 + 40) )
                  {
                    v25 = *(_QWORD *)(v51 + 40)
                        + 32LL
                        * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32));
                    *(_DWORD *)v25 = 1349534834;
                    goto LABEL_26;
                  }
                  break;
                case 0x10:
                  v52 = USBPORT_RootHub_PortRequest(a1, a2, 8LL);
                  v53 = *(_QWORD *)(a1 + 64);
                  v8 = v52;
                  if ( *(_QWORD *)(v53 + 40) )
                  {
                    v25 = *(_QWORD *)(v53 + 40)
                        + 32LL
                        * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
                    *(_DWORD *)v25 = 1128490595;
                    goto LABEL_26;
                  }
                  break;
                case 0x11:
                  v54 = USBPORT_RootHub_PortRequest(a1, a2, 7LL);
                  v55 = *(_QWORD *)(a1 + 64);
                  v8 = v54;
                  if ( *(_QWORD *)(v55 + 40) )
                  {
                    v25 = *(_QWORD *)(v55 + 40)
                        + 32LL
                        * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32));
                    *(_DWORD *)v25 = 1128621667;
                    goto LABEL_26;
                  }
                  break;
                case 0x13:
                  v56 = USBPORT_RootHub_PortRequest(a1, a2, 11LL);
                  v57 = *(_QWORD *)(a1 + 64);
                  v8 = v56;
                  if ( *(_QWORD *)(v57 + 40) )
                  {
                    v25 = *(_QWORD *)(v57 + 40)
                        + 32LL
                        * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v57 + 24)) & *(_DWORD *)(v57 + 32));
                    *(_DWORD *)v25 = 1129277027;
                    goto LABEL_26;
                  }
                  break;
                case 0x14:
                  v38 = USBPORT_RootHub_PortRequest(a1, a2, 9LL);
                  v39 = *(_QWORD *)(a1 + 64);
                  v8 = v38;
                  if ( *(_QWORD *)(v39 + 40) )
                  {
                    v25 = *(_QWORD *)(v39 + 40)
                        + 32LL
                        * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
                    *(_DWORD *)v25 = 1129473635;
                    goto LABEL_26;
                  }
                  break;
                default:
                  return (unsigned int)v8;
              }
              return (unsigned int)v8;
            }
            v31 = 6LL;
          }
          v34 = USBPORT_RootHub_PortRequest(a1, a2, v31);
          v35 = *(_QWORD *)(a1 + 64);
          v8 = v34;
          if ( !*(_QWORD *)(v35 + 40) )
            return (unsigned int)v8;
          v25 = *(_QWORD *)(v35 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
          *(_DWORD *)v25 = 1397778019;
LABEL_26:
          *(_QWORD *)(v25 + 8) = *(unsigned __int16 *)(a2 + 4);
          *(_QWORD *)(v25 + 16) = 0LL;
          *(_QWORD *)(v25 + 24) = v8;
          return (unsigned int)v8;
        }
        if ( *(_QWORD *)(v26 + 40) )
        {
          v58 = *(_QWORD *)(v26 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
          *(_DWORD *)v58 = 1380467570;
          *(_QWORD *)(v58 + 8) = *(unsigned __int16 *)(a2 + 2);
          *(_QWORD *)(v58 + 16) = 0LL;
          *(_QWORD *)(v58 + 24) = 0LL;
        }
        if ( *(_WORD *)(a2 + 2) )
        {
          if ( *(_WORD *)(a2 + 2) != 1 )
            return (unsigned int)v8;
          v59 = USBPORT_RootHub_HubRequest(a1);
LABEL_84:
          LODWORD(v8) = v59;
          return (unsigned int)v8;
        }
        break;
      case 3:
        if ( (*(_BYTE *)a2 & 3) != 3 )
          return (unsigned int)v8;
        v20 = *(unsigned __int16 *)(a2 + 2);
        if ( v20 == 8 )
        {
          v32 = USBPORT_RootHub_PortRequest(a1, a2, 1LL);
          v33 = *(_QWORD *)(a1 + 64);
          v8 = v32;
          if ( !*(_QWORD *)(v33 + 40) )
            return (unsigned int)v8;
          v25 = *(_QWORD *)(v33 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
          *(_DWORD *)v25 = 1347446387;
        }
        else
        {
          v21 = v20 - 1;
          if ( v21 )
          {
            v22 = v21 - 1;
            if ( v22 )
            {
              if ( v22 == 2 )
              {
                v8 = (int)USBPORT_RootHub_PortRequest(a1, a2, 0LL);
                v36 = *(_QWORD *)(a1 + 64);
                if ( *(_QWORD *)(v36 + 40) )
                {
                  v37 = *(_QWORD *)(v36 + 40)
                      + 32LL
                      * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
                  *(_DWORD *)v37 = 1381000819;
                  *(_QWORD *)(v37 + 8) = *(unsigned __int16 *)(a2 + 4);
                  *(_QWORD *)(v37 + 16) = 0LL;
                  *(_QWORD *)(v37 + 24) = v8;
                }
              }
              return (unsigned int)v8;
            }
            v23 = USBPORT_RootHub_PortRequest(a1, a2, 3LL);
            v24 = *(_QWORD *)(a1 + 64);
            v8 = v23;
            if ( !*(_QWORD *)(v24 + 40) )
              return (unsigned int)v8;
            v25 = *(_QWORD *)(v24 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
            *(_DWORD *)v25 = 1397778035;
          }
          else
          {
            v46 = USBPORT_RootHub_PortRequest(a1, a2, 2LL);
            v47 = *(_QWORD *)(a1 + 64);
            v8 = v46;
            if ( !*(_QWORD *)(v47 + 40) )
              return (unsigned int)v8;
            v25 = *(_QWORD *)(v47 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
            *(_DWORD *)v25 = 1162897011;
          }
        }
        goto LABEL_26;
      case 6:
        if ( !a3 )
          return (unsigned int)v8;
        if ( !v9 )
          return (unsigned int)v8;
        v40 = *(_BYTE *)(a2 + 3);
        if ( v40 )
        {
          if ( v40 != *(_BYTE *)(*(_QWORD *)(v9 + 1064) + 1LL) )
            return (unsigned int)v8;
        }
        if ( *(char *)a2 >= 0 )
          return (unsigned int)v8;
        v41 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v41 + 40) )
        {
          v42 = *(_QWORD *)(v41 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
          *(_DWORD *)v42 = 1145587570;
          *(_QWORD *)(v42 + 8) = a2;
          *(_QWORD *)(v42 + 16) = *(unsigned __int16 *)(a2 + 6);
          *(_QWORD *)(v42 + 24) = 0LL;
        }
        v43 = *(unsigned __int8 **)(v9 + 1064);
        v44 = *a4;
        if ( *a4 >= *v43 )
          v44 = *v43;
        v45 = v44;
        memmove(a3, v43, v44);
        *a4 = v45;
        break;
      default:
        return (unsigned int)v8;
    }
LABEL_16:
    LODWORD(v8) = 0;
    return (unsigned int)v8;
  }
  if ( !a3 )
    return (unsigned int)v8;
  if ( (*(_BYTE *)a2 & 3) != 3 )
  {
    *a3 = 0;
    v61 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)(v4 + 1096) + 328LL))(*(_QWORD *)(v4 + 1088), a3);
    v62 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v62 + 40) )
    {
      v63 = *(_QWORD *)(v62 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v62 + 24)) & *(_DWORD *)(v62 + 32));
      *(_DWORD *)v63 = 1397245810;
      *(_QWORD *)(v63 + 8) = (unsigned int)*a3;
      *(_QWORD *)(v63 + 16) = 0LL;
      *(_QWORD *)(v63 + 24) = 0LL;
    }
    v59 = USBPORT_MiniportStatus_TO_RHStatus(v61);
    goto LABEL_84;
  }
  v14 = *(_WORD *)(a2 + 4);
  if ( v14 && v14 <= *(unsigned __int8 *)(*(_QWORD *)(v9 + 1064) + 2LL) && *(_WORD *)(a2 + 6) >= 4u )
  {
    *a3 = 0;
    v15 = *(unsigned __int16 *)(a2 + 4);
    v16 = v15 - 1;
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
    if ( *(_BYTE *)(v4 + 6004) )
    {
      if ( v16 > 0xFu )
        v60 = 256;
      else
        v60 = *(_DWORD *)(v4 + 4 * v15 + 6004);
      *a3 = v60;
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v17);
    }
    else
    {
      v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(*(_QWORD *)(v4 + 1096) + 320LL))(
              *(_QWORD *)(v4 + 1088),
              (unsigned __int16)v15,
              a3);
      if ( v16 <= 0xFu )
        *a3 |= *(_DWORD *)(v4 + 4 * v15 + 6004);
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v17);
      if ( v18 )
      {
        LODWORD(v8) = (v18 != 1) + 1;
        return (unsigned int)v8;
      }
    }
    goto LABEL_16;
  }
  return (unsigned int)v8;
}
