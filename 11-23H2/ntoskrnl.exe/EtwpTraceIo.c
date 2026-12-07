/*
 * XREFs of EtwpTraceIo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpDiskProvTraceDisk
 *     EtwTraceSiloKernelEvent
 *     IoGetActivityIdIrp
 *     PsGetThreadServerSilo
 */

void __fastcall EtwpTraceIo(int a1, unsigned int a2, __int64 a3)
{
  struct _KTHREAD *v3; // r14
  char *v4; // rsi
  PESILO ThreadServerSilo; // r10
  char v9; // cl
  unsigned int v10; // edx
  unsigned int v11; // eax
  __int16 v12; // r9
  int CurrentRunTime; // eax
  int v14; // ebx
  __int64 v15; // rax
  int v16; // edx
  int v17; // r8d
  __int64 *v18; // rcx
  __int128 *v19; // rax
  __int16 v20; // bx
  __int64 v21; // rcx
  int v22; // eax
  GUID *p_Guid; // r9
  __int128 v24; // [rsp+30h] [rbp-49h] BYREF
  __int128 v25; // [rsp+40h] [rbp-39h]
  __int128 v26; // [rsp+50h] [rbp-29h]
  __int64 v27; // [rsp+60h] [rbp-19h]
  __int128 v28; // [rsp+68h] [rbp-11h] BYREF
  __int128 v29; // [rsp+78h] [rbp-1h]
  __int128 *v30; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+90h] [rbp+17h]
  GUID Guid; // [rsp+98h] [rbp+1Fh] BYREF

  v3 = *(struct _KTHREAD **)(a3 + 152);
  v4 = *(char **)(a3 + 184);
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( v3 )
  {
    ThreadServerSilo = PsGetThreadServerSilo(v3);
  }
  else
  {
    ThreadServerSilo = 0LL;
  }
  v9 = *v4;
  v10 = *(_DWORD *)(a3 + 16);
  if ( *v4 != 9 )
  {
    v11 = *(_DWORD *)(a3 + 56);
    *(_QWORD *)&v24 = __PAIR64__(v10, a2);
    *(_QWORD *)&v26 = a3;
    v12 = (v9 != 3) + 266;
    *((_QWORD *)&v24 + 1) = v11;
    *(_QWORD *)&v25 = *((_QWORD *)v4 + 3);
    *((_QWORD *)&v26 + 1) = *((_QWORD *)v4 + 1);
    if ( v3 )
    {
      CurrentRunTime = v3[1].CurrentRunTime;
    }
    else
    {
      CurrentRunTime = -1;
    }
    LODWORD(v27) = CurrentRunTime;
    if ( (a1 & 0xFFFF0000) == 0x56530000 )
    {
      HIDWORD(v24) = 1;
    }
    else
    {
      v14 = a1 & 0xFFFFFF;
      if ( v14 == 5460546 || v14 == 5467492 )
      {
        HIDWORD(v24) = 2;
      }
    }
    if ( (v10 & 8) != 0 )
    {
      v21 = *(_QWORD *)(a3 + 24);
      if ( !v21 )
      {
        goto LABEL_15;
      }
      v15 = *(_QWORD *)(v21 + 192);
      if ( !v15 )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v21 + 184) + 48LL);
        if ( !v15 )
        {
          goto LABEL_15;
        }
      }
    }
    else
    {
      v15 = *(_QWORD *)(a3 + 192);
      if ( !v15 )
      {
        v16 = *(unsigned __int8 *)(a3 + 67);
        v17 = *(char *)(a3 + 66);
        if ( v16 <= v17 )
        {
          v18 = (__int64 *)(v4 + 48);
          do
          {
            v15 = *v18;
            if ( *v18 )
            {
              goto LABEL_17;
            }
            LOBYTE(v16) = v16 + 1;
            v18 += 9;
          }
          while ( (unsigned __int8)v16 <= v17 );
        }
LABEL_15:
        *((_QWORD *)&v25 + 1) = 0LL;
LABEL_18:
        v19 = &v24;
        v31 = 52LL;
        v20 = v12;
        goto LABEL_19;
      }
    }
LABEL_17:
    *((_QWORD *)&v25 + 1) = *(_QWORD *)(v15 + 24);
    goto LABEL_18;
  }
  *(_QWORD *)&v28 = __PAIR64__(v10, a2);
  v20 = 270;
  *((_QWORD *)&v28 + 1) = *((_QWORD *)v4 + 1);
  *(_QWORD *)&v29 = a3;
  if ( v3 )
  {
    v22 = v3[1].CurrentRunTime;
  }
  else
  {
    v22 = -1;
  }
  DWORD2(v29) = v22;
  v19 = &v28;
  v31 = 28LL;
LABEL_19:
  v30 = v19;
  EtwTraceSiloKernelEvent((__int64)ThreadServerSilo, (int)&v30, 1, 0x100u, v20, 4200451);
  if ( EtwpHostSiloState != -4540 && (*(_DWORD *)(EtwpHostSiloState + 4540) & 0x100) != 0 )
  {
    Guid = 0LL;
    if ( IoGetActivityIdIrp((PIRP)a3, &Guid) )
    {
      p_Guid = 0LL;
    }
    else
    {
      p_Guid = &Guid;
    }
    EtwpDiskProvTraceDisk(v20, (__int64)&v30, v3, p_Guid);
  }
}
