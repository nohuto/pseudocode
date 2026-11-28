/*
 * XREFs of IppFillInterfaceData @ 0x1C007CAF0
 * Callers:
 *     IpGetAllInterfaceParameters @ 0x1C007C310 (IpGetAllInterfaceParameters.c)
 *     IpEnumerateAllInterfaces @ 0x1C007C610 (IpEnumerateAllInterfaces.c)
 * Callees:
 *     <none>
 */

void __fastcall IppFillInterfaceData(_DWORD **a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  volatile signed __int32 *v6; // rsi
  KIRQL v10; // bp
  int v11; // esi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // r8
  int v17; // eax
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  __int64 v22; // rdx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  __int64 v49; // rax
  __int64 v50; // rdx
  unsigned __int64 v51; // rcx
  int v52; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v6 = (volatile signed __int32 *)(a1 + 49);
  v10 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v6 + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v6) )
  {
    _InterlockedDecrement(v6 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &LockHandle);
    _InterlockedIncrement(v6 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( a2 )
    *a2 = a1[2];
  v11 = 0;
  if ( a3 )
  {
    *(_BYTE *)a3 = ((_BYTE)a1[51] & 2) != 0;
    *(_BYTE *)(a3 + 1) = ((_BYTE)a1[51] & 0x10) != 0;
    *(_BYTE *)(a3 + 229) = (*((_BYTE *)a1 + 412) & 0x20) != 0;
    *(_BYTE *)(a3 + 2) = (*((_BYTE *)a1 + 410) & 8) != 0;
    *(_BYTE *)(a3 + 3) = ((_BYTE)a1[51] & 0x20) != 0;
    *(_BYTE *)(a3 + 4) = ((_BYTE)a1[51] & 0x40) != 0;
    *(_BYTE *)(a3 + 5) = *((_BYTE *)a1 + 408) >> 7;
    *(_BYTE *)(a3 + 6) = (*((_BYTE *)a1 + 409) & 0x20) != 0;
    *(_BYTE *)(a3 + 7) = *((_BYTE *)a1 + 409) >> 7;
    *(_BYTE *)(a3 + 8) = (*((_BYTE *)a1 + 409) & 0x40) != 0;
    *(_BYTE *)(a3 + 9) = (*((_BYTE *)a1 + 409) & 0x10) != 0;
    *(_BYTE *)(a3 + 10) = *((_BYTE *)a1 + 409) & 1;
    *(_BYTE *)(a3 + 11) = (*((_BYTE *)a1 + 409) & 2) != 0;
    *(_BYTE *)(a3 + 12) = ((_BYTE)a1[51] & 8) != 0;
    v12 = *((_DWORD *)a1 + 14);
    switch ( v12 )
    {
      case 3:
        *(_DWORD *)(a3 + 16) = 2;
        break;
      case 1:
        *(_DWORD *)(a3 + 16) = 0;
        break;
      case 2:
        *(_DWORD *)(a3 + 16) = 1;
        break;
      default:
        *(_DWORD *)(a3 + 16) = -1;
        break;
    }
    *(_DWORD *)(a3 + 168) = *((_DWORD *)a1 + 236);
    *(_DWORD *)(a3 + 188) = *((_DWORD *)a1 + 237);
    *(_OWORD *)(a3 + 192) = *((_OWORD *)a1 + 58);
    *(_DWORD *)(a3 + 20) = *((_DWORD *)a1 + 106);
    *(_DWORD *)(a3 + 24) = (2 * (*((_BYTE *)a1 + 410) & 1)) | (*((unsigned __int8 *)a1 + 410) >> 1) & 1;
    *(_DWORD *)(a3 + 28) = *((_DWORD *)a1 + 104);
    *(_DWORD *)(a3 + 32) = *((_DWORD *)a1 + 112);
    *(_DWORD *)(a3 + 36) = 500 * *((_DWORD *)a1 + 114);
    v13 = *((_DWORD *)a1 + 115);
    if ( v13 == -1 )
      v14 = -1;
    else
      v14 = 500 * v13;
    *(_DWORD *)(a3 + 40) = v14;
    *(_DWORD *)(a3 + 44) = *((_DWORD *)a1 + 125);
    *(_DWORD *)(a3 + 216) = 500 * *((_DWORD *)a1 + 127);
    *(_DWORD *)(a3 + 48) = *((_DWORD *)a1 + 136);
    *(_DWORD *)(a3 + 52) = 500 * *((_DWORD *)a1 + 137);
    *(_DWORD *)(a3 + 120) = *((_DWORD *)a1 + 96);
    *(_DWORD *)(a3 + 124) = *((unsigned __int8 *)a1 + 466);
    *(_DWORD *)(a3 + 128) = *((unsigned __int8 *)a1 + 465);
    *(_DWORD *)(a3 + 132) = *((unsigned __int8 *)a1 + 464);
    *(_BYTE *)(a3 + 152) = *((_BYTE *)a1 + 411) & 1;
    *(_BYTE *)(a3 + 165) = (*((_BYTE *)a1 + 411) & 0x10) != 0;
    *(_BYTE *)(a3 + 221) = *((_BYTE *)a1 + 430);
    v15 = *((_DWORD *)a1 + 195) >> 1;
    if ( *((_DWORD *)a1 + 195) == -1 )
      v15 = -1;
    *(_DWORD *)(a3 + 156) = v15;
    *(_BYTE *)(a3 + 160) = (*((_BYTE *)a1 + 411) & 2) != 0;
    *(_OWORD *)(a3 + 136) = *(_OWORD *)((char *)a1 + 556);
    *(_BYTE *)(a3 + 161) = (*((_BYTE *)a1 + 411) & 8) != 0;
    *(_QWORD *)(a3 + 176) = a1[10];
    *(_BYTE *)(a3 + 162) = (*((_BYTE *)a1 + 428) & 8) != 0;
    *(_BYTE *)(a3 + 163) = (*((_BYTE *)a1 + 428) & 2) != 0;
    *(_DWORD *)(a3 + 184) = (*((unsigned __int8 *)a1 + 411) >> 5) & 3;
    *(_DWORD *)(a3 + 208) = *((_DWORD *)a1 + 105);
    *(_BYTE *)(a3 + 212) = *((_BYTE *)a1 + 411) >> 7;
    *(_DWORD *)(a3 + 224) = *((_DWORD *)a1 + 254);
    *(_BYTE *)(a3 + 230) = (*((_BYTE *)a1 + 412) & 0x40) != 0;
    *(_BYTE *)(a3 + 231) = *((_BYTE *)a1 + 412) >> 7;
    *(_BYTE *)(a3 + 232) = *((_BYTE *)a1 + 413) & 1;
    *(_BYTE *)(a3 + 233) = (*((_BYTE *)a1 + 413) & 2) != 0;
    *(_BYTE *)(a3 + 234) = (*((_BYTE *)a1 + 413) & 4) != 0;
    v16 = 0LL;
    *(_BYTE *)(a3 + 235) = (*((_BYTE *)a1 + 413) & 8) != 0;
    v17 = 0;
    do
    {
      if ( v16 == 14 )
      {
        v18 = 0;
      }
      else if ( v16 <= 1 )
      {
        v18 = *((_DWORD *)a1 + 2);
      }
      else if ( v16 >= 14 )
      {
        v18 = **a1;
      }
      else
      {
        v18 = *((_DWORD *)a1 + v16 + 194) & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * v16 + 56) = v18;
      if ( v17 == 13 )
      {
        *(_DWORD *)(a3 + 4 * v16 + 60) = 0;
        v20 = 15;
      }
      else
      {
        if ( v17 < 1 )
        {
          v19 = *((_DWORD *)a1 + 2);
        }
        else if ( v17 + 1 >= 14 )
        {
          v19 = **a1;
        }
        else
        {
          v19 = *((_DWORD *)a1 + v16 + 195) & 0xFFFFFFF;
        }
        *(_DWORD *)(a3 + 4 * v16 + 60) = v19;
        if ( v17 == 12 )
        {
          v22 = v16 + 16;
          *(_DWORD *)(a3 + 4 * (v16 + 16)) = 0;
          v23 = 15;
          goto LABEL_28;
        }
        v20 = v17 + 2;
        if ( v17 + 2 <= 1 )
        {
          v21 = *((_DWORD *)a1 + 2);
          goto LABEL_26;
        }
      }
      if ( v20 >= 14 )
        v21 = **a1;
      else
        v21 = *((_DWORD *)a1 + v16 + 196) & 0xFFFFFFF;
LABEL_26:
      *(_DWORD *)(a3 + 4 * v16 + 64) = v21;
      v22 = v16 + 16;
      if ( v17 == 11 )
      {
        *(_DWORD *)(a3 + 4 * v16 + 68) = 0;
        v25 = 15;
        goto LABEL_32;
      }
      v23 = v17 + 3;
      if ( v17 + 3 <= 1 )
      {
        v24 = *((_DWORD *)a1 + 2);
        goto LABEL_30;
      }
LABEL_28:
      if ( v23 >= 14 )
        v24 = **a1;
      else
        v24 = *((_DWORD *)a1 + v16 + 197) & 0xFFFFFFF;
LABEL_30:
      *(_DWORD *)(a3 + 4 * v16 + 68) = v24;
      if ( v17 == 10 )
      {
        *(_DWORD *)(a3 + 4 * v16 + 72) = 0;
        v27 = 15;
        goto LABEL_36;
      }
      v25 = v17 + 4;
      if ( v17 + 4 <= 1 )
      {
        v26 = *((_DWORD *)a1 + 2);
        goto LABEL_34;
      }
LABEL_32:
      if ( v25 >= 14 )
        v26 = **a1;
      else
        v26 = *((_DWORD *)a1 + v16 + 198) & 0xFFFFFFF;
LABEL_34:
      *(_DWORD *)(a3 + 4 * v16 + 72) = v26;
      if ( v17 == 9 )
      {
        *(_DWORD *)(a3 + 4 * v16 + 76) = 0;
        v29 = 15;
        goto LABEL_40;
      }
      v27 = v17 + 5;
      if ( v17 + 5 <= 1 )
      {
        v28 = *((_DWORD *)a1 + 2);
        goto LABEL_38;
      }
LABEL_36:
      if ( v27 >= 14 )
        v28 = **a1;
      else
        v28 = *((_DWORD *)a1 + v16 + 199) & 0xFFFFFFF;
LABEL_38:
      *(_DWORD *)(a3 + 4 * v16 + 76) = v28;
      if ( v17 == 8 )
      {
        *(_DWORD *)(a3 + 4 * v16 + 80) = 0;
        v31 = 15;
        goto LABEL_44;
      }
      v29 = v17 + 6;
      if ( v17 + 6 <= 1 )
      {
        v30 = *((_DWORD *)a1 + 2);
        goto LABEL_42;
      }
LABEL_40:
      if ( v29 >= 14 )
        v30 = **a1;
      else
        v30 = *((_DWORD *)a1 + v16 + 200) & 0xFFFFFFF;
LABEL_42:
      *(_DWORD *)(a3 + 4 * v16 + 80) = v30;
      if ( v17 == 7 )
      {
        *(_DWORD *)(a3 + 4 * v16 + 84) = 0;
        v33 = 15;
        goto LABEL_48;
      }
      v31 = v17 + 7;
      if ( v17 + 7 <= 1 )
      {
        v32 = *((_DWORD *)a1 + 2);
        goto LABEL_46;
      }
LABEL_44:
      if ( v31 >= 14 )
        v32 = **a1;
      else
        v32 = *((_DWORD *)a1 + v16 + 201) & 0xFFFFFFF;
LABEL_46:
      *(_DWORD *)(a3 + 4 * v16 + 84) = v32;
      if ( v17 == 6 )
      {
        *(_DWORD *)(a3 + 4 * v16 + 88) = 0;
        v35 = 15;
        goto LABEL_52;
      }
      v33 = v17 + 8;
      if ( v17 + 8 <= 1 )
      {
        v34 = *((_DWORD *)a1 + 2);
        goto LABEL_50;
      }
LABEL_48:
      if ( v33 >= 14 )
        v34 = **a1;
      else
        v34 = *((_DWORD *)a1 + v16 + 202) & 0xFFFFFFF;
LABEL_50:
      *(_DWORD *)(a3 + 4 * v16 + 88) = v34;
      if ( v17 == 5 )
      {
        *(_DWORD *)(a3 + 4 * v16 + 92) = 0;
        v37 = 15;
        goto LABEL_56;
      }
      v35 = v17 + 9;
      if ( v17 + 9 <= 1 )
      {
        v36 = *((_DWORD *)a1 + 2);
        goto LABEL_54;
      }
LABEL_52:
      if ( v35 >= 14 )
        v36 = **a1;
      else
        v36 = *((_DWORD *)a1 + v16 + 203) & 0xFFFFFFF;
LABEL_54:
      *(_DWORD *)(a3 + 4 * v16 + 92) = v36;
      if ( v17 == 4 )
      {
        *(_DWORD *)(a3 + 4 * v16 + 96) = 0;
        v39 = 15;
        goto LABEL_60;
      }
      v37 = v17 + 10;
      if ( v17 + 10 <= 1 )
      {
        v38 = *((_DWORD *)a1 + 2);
        goto LABEL_58;
      }
LABEL_56:
      if ( v37 >= 14 )
        v38 = **a1;
      else
        v38 = *((_DWORD *)a1 + v16 + 204) & 0xFFFFFFF;
LABEL_58:
      *(_DWORD *)(a3 + 4 * v16 + 96) = v38;
      if ( v17 == 3 )
      {
        *(_DWORD *)(a3 + 4 * v16 + 100) = 0;
        v41 = 15;
        goto LABEL_64;
      }
      v39 = v17 + 11;
      if ( v17 + 11 <= 1 )
      {
        v40 = *((_DWORD *)a1 + 2);
        goto LABEL_62;
      }
LABEL_60:
      if ( v39 >= 14 )
        v40 = **a1;
      else
        v40 = *((_DWORD *)a1 + v16 + 205) & 0xFFFFFFF;
LABEL_62:
      *(_DWORD *)(a3 + 4 * v16 + 100) = v40;
      if ( v17 == 2 )
      {
        *(_DWORD *)(a3 + 4 * v16 + 104) = 0;
        v43 = 15;
        goto LABEL_68;
      }
      v41 = v17 + 12;
      if ( v17 + 12 <= 1 )
      {
        v42 = *((_DWORD *)a1 + 2);
        goto LABEL_66;
      }
LABEL_64:
      if ( v41 >= 14 )
        v42 = **a1;
      else
        v42 = *((_DWORD *)a1 + v16 + 206) & 0xFFFFFFF;
LABEL_66:
      *(_DWORD *)(a3 + 4 * v16 + 104) = v42;
      if ( v17 == 1 )
      {
        *(_DWORD *)(a3 + 4 * v16 + 108) = 0;
        v45 = 15;
        goto LABEL_72;
      }
      v43 = v17 + 13;
      if ( v17 + 13 <= 1 )
      {
        v44 = *((_DWORD *)a1 + 2);
        goto LABEL_70;
      }
LABEL_68:
      if ( v43 >= 14 )
        v44 = **a1;
      else
        v44 = *((_DWORD *)a1 + v16 + 207) & 0xFFFFFFF;
LABEL_70:
      *(_DWORD *)(a3 + 4 * v16 + 108) = v44;
      if ( !v17 )
      {
        *(_DWORD *)(a3 + 4 * v16 + 112) = 0;
        v47 = 15;
LABEL_76:
        if ( v47 >= 14 )
          v48 = **a1;
        else
          v48 = *((_DWORD *)a1 + v16 + 209) & 0xFFFFFFF;
        goto LABEL_78;
      }
      v45 = v17 + 14;
      if ( v17 + 14 <= 1 )
      {
        v46 = *((_DWORD *)a1 + 2);
        goto LABEL_74;
      }
LABEL_72:
      if ( v45 >= 14 )
        v46 = **a1;
      else
        v46 = *((_DWORD *)a1 + v16 + 208) & 0xFFFFFFF;
LABEL_74:
      *(_DWORD *)(a3 + 4 * v16 + 112) = v46;
      if ( v17 == -1 )
      {
        v48 = 0;
      }
      else
      {
        v47 = v17 + 15;
        if ( v17 + 15 > 1 )
          goto LABEL_76;
        v48 = *((_DWORD *)a1 + 2);
      }
LABEL_78:
      v17 += 16;
      *(_DWORD *)(a3 + 4 * v16 + 116) = v48;
      v16 = v22;
    }
    while ( v22 < 16 );
  }
  if ( a4 )
  {
    *(_DWORD *)a4 = *((_DWORD *)a1 + 2);
    *(_DWORD *)(a4 + 4) = **a1;
    if ( ExGetPreviousMode() == 1 )
      v49 = 0LL;
    else
      v49 = *((_QWORD *)a1[6] + 7);
    *(_QWORD *)(a4 + 24) = v49;
    *(_BYTE *)(a4 + 8) = (a1[6][9] & 0x400) != 0;
    *(_DWORD *)(a4 + 12) = 500 * *((_DWORD *)a1 + 113);
    *(_DWORD *)(a4 + 16) = *((_DWORD *)a1 + 10);
    v50 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v51 = (v50 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v50) >> 1)) >> 8;
    v52 = *((_DWORD *)a1 + 192) - v51;
    if ( v52 )
      v11 = 500 * (v52 - v51);
    *(_DWORD *)(a4 + 20) = v11;
    *(_BYTE *)(a4 + 32) = *((_BYTE *)a1 + 128);
    *(_BYTE *)(a4 + 33) = *((_BYTE *)a1 + 129);
    *(_OWORD *)(a4 + 40) = *(_OWORD *)(a1 + 119);
    *(_OWORD *)(a4 + 56) = *(_OWORD *)(a1 + 121);
    *(_OWORD *)(a4 + 72) = *(_OWORD *)(a1 + 123);
  }
  if ( a5 )
  {
    *(_BYTE *)a5 = (a1[6][9] & 0x10) != 0;
    *(_BYTE *)(a5 + 1) = (a1[6][9] & 0x20) != 0;
    *(_BYTE *)(a5 + 2) = (a1[6][9] & 2) != 0;
    *(_DWORD *)(a5 + 4) = a1[6][5];
    *(_DWORD *)(a5 + 8) = a1[6][6];
    *(_QWORD *)(a5 + 16) = *((_QWORD *)a1[6] + 8);
    *(_DWORD *)(a5 + 24) = *((_DWORD *)a1 + 253);
  }
  _InterlockedDecrement((volatile signed __int32 *)a1 + 100);
  KeLowerIrql(v10);
}
