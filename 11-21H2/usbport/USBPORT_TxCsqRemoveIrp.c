/*
 * XREFs of USBPORT_TxCsqRemoveIrp @ 0x1C0017A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_TxCsqRemoveIrp(char *Csq, PIRP Irp)
{
  char *v2; // rbx
  __int64 v4; // r11
  __int64 v5; // rdx
  __int64 *v6; // r15
  __int64 v7; // rcx
  ULONG_PTR v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // r14
  _QWORD *v12; // r8
  __int64 v13; // rsi
  _QWORD *v14; // rax
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  char *v21; // rax
  char **v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx

  v2 = Csq - 800;
  if ( *((_DWORD *)Csq - 200) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(Csq - 800), 0x4F444648uLL, 0LL);
  v4 = *((_QWORD *)v2 + 2);
  v5 = *(_QWORD *)(v4 + 64);
  v6 = (__int64 *)(v4 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v7 = 810702932;
    *(_QWORD *)(v7 + 8) = Irp;
    *(_QWORD *)(v7 + 16) = Irp->Cancel;
    *(_QWORD *)(v7 + 24) = 0LL;
    v4 = *((_QWORD *)v2 + 2);
  }
  v8 = *(_QWORD *)(v4 + 64);
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 64LL);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 809924692;
    *(_QWORD *)(v10 + 8) = Irp;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
  }
  v11 = (_QWORD *)(v8 + 864);
  v12 = *(_QWORD **)(v8 + 864);
  if ( v12 == v11 )
    goto LABEL_40;
  do
  {
    v13 = *(_QWORD *)(v4 + 64);
    v14 = v12;
    if ( *(_QWORD *)(v13 + 40) )
    {
      v15 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v15 = 826701908;
      *(_QWORD *)(v15 + 8) = Irp;
      *(_QWORD *)(v15 + 16) = v12;
      *(_QWORD *)(v15 + 24) = v12[26];
    }
    if ( (PIRP)v12[26] == Irp )
      break;
    v12 = (_QWORD *)*v12;
    v14 = 0LL;
  }
  while ( v12 != v11 );
  if ( !v14 )
  {
LABEL_40:
    if ( *(_QWORD *)(*v6 + 40) )
    {
      v26 = *v6;
      v27 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      *(_DWORD *)v27 = 894589012;
      *(_QWORD *)(v27 + 8) = Irp;
      *(_QWORD *)(v27 + 16) = Irp->Cancel;
      *(_QWORD *)(v27 + 24) = 0LL;
    }
  }
  else
  {
    v16 = *((_DWORD *)v14 + 54);
    v17 = *v6;
    switch ( v16 )
    {
      case 3:
        if ( *(_QWORD *)(v17 + 40) )
        {
          v18 = *(_QWORD *)(v17 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
          *(_DWORD *)v18 = 827480148;
          *(_QWORD *)(v18 + 8) = Irp;
          *(_QWORD *)(v18 + 16) = v14[29];
          *(_QWORD *)(v18 + 24) = v14;
        }
        *((_DWORD *)v14 + 54) = 10;
        break;
      case 5:
        if ( *(_QWORD *)(v17 + 40) )
        {
          v23 = *(_QWORD *)(v17 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
          *(_DWORD *)v23 = 844257364;
          *(_QWORD *)(v23 + 8) = Irp;
          *(_QWORD *)(v23 + 16) = v14[29];
          *(_QWORD *)(v23 + 24) = v14;
        }
        *((_DWORD *)v14 + 54) = 12;
        break;
      case 1:
        if ( *(_QWORD *)(v17 + 40) )
        {
          v24 = *(_QWORD *)(v17 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
          *(_DWORD *)v24 = 861034580;
          *(_QWORD *)(v24 + 8) = Irp;
          *(_QWORD *)(v24 + 16) = v14[29];
          *(_QWORD *)(v24 + 24) = v14;
        }
        *((_DWORD *)v14 + 54) = 8;
        break;
      default:
        if ( *(_QWORD *)(v17 + 40) )
        {
          v25 = *(_QWORD *)(v17 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
          *(_DWORD *)v25 = 877811796;
          *(_QWORD *)(v25 + 8) = Irp;
          *(_QWORD *)(v25 + 16) = *((int *)v14 + 54);
          *(_QWORD *)(v25 + 24) = v14;
        }
        break;
    }
    v19 = *v14;
    if ( *(_QWORD **)(*v14 + 8LL) != v14
      || (v20 = (_QWORD *)v14[1], (_QWORD *)*v20 != v14)
      || (*v20 = v19,
          *(_QWORD *)(v19 + 8) = v20,
          *v14 = 0LL,
          v14[1] = 0LL,
          v21 = (char *)(v14 + 4),
          v22 = (char **)*((_QWORD *)v2 + 561),
          *v22 != v2 + 4480) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v21 = v2 + 4480;
    *((_QWORD *)v21 + 1) = v22;
    *v22 = v21;
    *((_QWORD *)v2 + 561) = v21;
  }
}
