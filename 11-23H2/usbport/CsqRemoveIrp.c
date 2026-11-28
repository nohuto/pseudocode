/*
 * XREFs of CsqRemoveIrp @ 0x1C001D3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CsqRemoveIrp(char *Csq, PIRP Irp)
{
  char *v2; // rbx
  __int64 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbp
  _QWORD *v8; // rax
  ULONG_PTR v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rdx
  _QWORD *v12; // rsi
  _QWORD *v13; // r8
  __int64 v14; // rdi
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
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 810702932;
    *(_QWORD *)(v6 + 8) = Irp;
    *(_QWORD *)(v6 + 16) = *((unsigned __int8 *)Irp + 68);
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = *((_QWORD *)v2 + 2);
  v8 = 0LL;
  v9 = *(_QWORD *)(v7 + 64);
  if ( *(_DWORD *)v9 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v9, 0x4F444648uLL, 0LL);
  v10 = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 64LL);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 809924692;
    *(_QWORD *)(v11 + 8) = Irp;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  v12 = (_QWORD *)(v9 + 864);
  v13 = *(_QWORD **)(v9 + 864);
  if ( v13 != (_QWORD *)(v9 + 864) )
  {
    do
    {
      v14 = *(_QWORD *)(v7 + 64);
      v8 = v13;
      if ( *(_QWORD *)(v14 + 40) )
      {
        v15 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_DWORD *)v15 = 826701908;
        *(_QWORD *)(v15 + 8) = Irp;
        *(_QWORD *)(v15 + 16) = v13;
        *(_QWORD *)(v15 + 24) = v13[26];
      }
      if ( (PIRP)v13[26] == Irp )
        break;
      v13 = (_QWORD *)*v13;
      v8 = 0LL;
    }
    while ( v13 != v12 );
  }
  if ( v8 )
  {
    v16 = *((_DWORD *)v8 + 54);
    v17 = *(_QWORD *)(v4 + 64);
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
          *(_QWORD *)(v18 + 16) = v8[29];
          *(_QWORD *)(v18 + 24) = v8;
        }
        *((_DWORD *)v8 + 54) = 10;
        break;
      case 5:
        if ( *(_QWORD *)(v17 + 40) )
        {
          v23 = *(_QWORD *)(v17 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
          *(_DWORD *)v23 = 844257364;
          *(_QWORD *)(v23 + 8) = Irp;
          *(_QWORD *)(v23 + 16) = v8[29];
          *(_QWORD *)(v23 + 24) = v8;
        }
        *((_DWORD *)v8 + 54) = 12;
        break;
      case 1:
        if ( *(_QWORD *)(v17 + 40) )
        {
          v24 = *(_QWORD *)(v17 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
          *(_DWORD *)v24 = 861034580;
          *(_QWORD *)(v24 + 8) = Irp;
          *(_QWORD *)(v24 + 16) = v8[29];
          *(_QWORD *)(v24 + 24) = v8;
        }
        *((_DWORD *)v8 + 54) = 8;
        break;
      default:
        if ( *(_QWORD *)(v17 + 40) )
        {
          v25 = *(_QWORD *)(v17 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
          *(_DWORD *)v25 = 877811796;
          *(_QWORD *)(v25 + 8) = Irp;
          *(_QWORD *)(v25 + 16) = *((int *)v8 + 54);
          *(_QWORD *)(v25 + 24) = v8;
        }
        break;
    }
    v19 = *v8;
    if ( *(_QWORD **)(*v8 + 8LL) != v8
      || (v20 = (_QWORD *)v8[1], (_QWORD *)*v20 != v8)
      || (*v20 = v19,
          *(_QWORD *)(v19 + 8) = v20,
          *v8 = 0LL,
          v8[1] = 0LL,
          v21 = (char *)(v8 + 4),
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
  else
  {
    v26 = *(_QWORD *)(v4 + 64);
    if ( *(_QWORD *)(v26 + 40) )
    {
      v27 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      *(_DWORD *)v27 = 894589012;
      *(_QWORD *)(v27 + 8) = Irp;
      *(_QWORD *)(v27 + 16) = *((unsigned __int8 *)Irp + 68);
      *(_QWORD *)(v27 + 24) = 0LL;
    }
  }
}
