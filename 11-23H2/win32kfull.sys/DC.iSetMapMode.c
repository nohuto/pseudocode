/*
 * XREFs of ?iSetMapMode@DC@@QEAAHH@Z
 * Callers:
 *     NtGdiGetAndSetDCDword
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vComputePageXform@DC@@QEAAXXZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 */

__int64 __fastcall DC::iSetMapMode(DC *this, int a2)
{
  unsigned int v2; // r15d
  _DWORD *v5; // rcx
  unsigned int v6; // r12d
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rbx
  Gre::Base *v11; // rcx
  int v13; // xmm0_4
  int v14; // xmm0_4
  __int64 v15; // rax
  int v16; // xmm1_4
  __int64 v17; // rcx
  __int128 v18; // xmm0
  unsigned int v19; // ecx
  unsigned int v20; // edx
  INT v21; // ebx
  __int128 v22; // [rsp+28h] [rbp-39h] BYREF
  __int64 v23; // [rsp+38h] [rbp-29h]
  int v24; // [rsp+40h] [rbp-21h]
  _QWORD v25[4]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v26[40]; // [rsp+68h] [rbp+7h] BYREF
  __int64 v27; // [rsp+90h] [rbp+2Fh]
  __int64 v28; // [rsp+98h] [rbp+37h]

  v2 = 0;
  if ( a2 != 8 )
  {
    v2 = *(_DWORD *)(*((_QWORD *)this + 122) + 108LL);
    if ( (v2 & 7) != 0 )
    {
      DC::dwSetLayout((__int64)this, 0xFFFFFFFFLL, 0LL);
    }
  }
  v5 = (_DWORD *)*((_QWORD *)this + 122);
  v6 = v5[26];
  if ( a2 != v6 )
  {
    if ( a2 == 1 )
    {
      v5[79] = 1;
      *(_DWORD *)(*((_QWORD *)this + 122) + 320LL) = 1;
      *(_DWORD *)(*((_QWORD *)this + 122) + 332LL) = 1;
      *(_DWORD *)(*((_QWORD *)this + 122) + 336LL) = 1;
      *(_DWORD *)(*((_QWORD *)this + 122) + 104LL) = 1;
      *(_DWORD *)(*((_QWORD *)this + 122) + 392LL) = ef16;
      v7 = *((_QWORD *)this + 122);
      *((_DWORD *)this + 107) = ef16;
      *(_DWORD *)(v7 + 396) = ef16;
      *((_DWORD *)this + 108) = ef16;
      *((_DWORD *)this + 80) = ef16;
      v8 = *((_QWORD *)this + 122);
      *((_DWORD *)this + 83) = ef16;
      *((_DWORD *)this + 88) = 11;
      *(_OWORD *)(v8 + 32) = *((_OWORD *)this + 20);
      *(_OWORD *)(v8 + 48) = *((_OWORD *)this + 21);
      *(_DWORD *)(v8 + 64) = *((_DWORD *)this + 88);
      *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) |= 0x3090u;
      *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) &= 0xFFFFF8BF;
      goto LABEL_55;
    }
    if ( a2 == 8 )
    {
      v5[26] = 8;
      *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) &= 0xFFFFF7BF;
      *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) |= 0x400u;
      goto LABEL_55;
    }
    if ( (unsigned int)(a2 - 1) > 7 )
    {
      return 0LL;
    }
LABEL_12:
    v9 = v5[102];
    if ( !v9 )
    {
      v10 = *((_QWORD *)this + 6);
      DLODCOBJ::DLODCOBJ((DLODCOBJ *)v25);
      v28 = 0LL;
      v27 = 0LL;
      v25[0] = 0LL;
      v22 = 0LL;
      v24 = 1;
      if ( (*(_DWORD *)(v10 + 40) & 1) != 0 )
      {
        Gre::Base::Globals(v11);
        *(_QWORD *)&v22 = *(_QWORD *)(v10 + 48);
        v23 = v10;
        GreAcquireSemaphore(v22);
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v22, 11LL);
      }
      *(_DWORD *)(*((_QWORD *)this + 122) + 332LL) = *(_DWORD *)(v10 + 2120);
      *(_DWORD *)(*((_QWORD *)this + 122) + 336LL) = -*(_DWORD *)(v10 + 2124);
      if ( a2 == 2 )
      {
        *(_DWORD *)(*((_QWORD *)this + 122) + 316LL) = (*(_DWORD *)(v10 + 2112) + 50) / 0x64u;
        v20 = (*(_DWORD *)(v10 + 2116) + 50) / 0x64u;
      }
      else
      {
        if ( a2 != 3 )
        {
          switch ( a2 )
          {
            case 4:
              *(_DWORD *)(*((_QWORD *)this + 122) + 316LL) = (*(_DWORD *)(v10 + 2112) + 127) / 0xFEu;
              v19 = (*(_DWORD *)(v10 + 2116) + 127) / 0xFEu;
              break;
            case 5:
              *(_DWORD *)(*((_QWORD *)this + 122) + 316LL) = EngMulDiv(*(_DWORD *)(v10 + 2112), 10, 254);
              v19 = EngMulDiv(*(_DWORD *)(v10 + 2116), 10, 254);
              break;
            case 6:
              *(_DWORD *)(*((_QWORD *)this + 122) + 316LL) = EngMulDiv(*(_DWORD *)(v10 + 2112), 144, 2540);
              *(_DWORD *)(*((_QWORD *)this + 122) + 320LL) = EngMulDiv(*(_DWORD *)(v10 + 2116), 144, 2540);
              if ( *((float *)this + 111) == 0.0 )
              {
                DC::vComputePageXform(this);
                v13 = *((_DWORD *)this + 108);
                *((_DWORD *)this + 111) = *((_DWORD *)this + 107);
                *((_DWORD *)this + 112) = v13;
              }
              *(_DWORD *)(*((_QWORD *)this + 122) + 104LL) = 6;
              v14 = *((_DWORD *)this + 111);
              *(_DWORD *)(*((_QWORD *)this + 122) + 392LL) = v14;
              v15 = *((_QWORD *)this + 122);
              v16 = *((_DWORD *)this + 112);
              *((_DWORD *)this + 107) = v14;
              *(_DWORD *)(v15 + 396) = v16;
              v17 = *((_QWORD *)this + 122);
              *((_DWORD *)this + 80) = *((_DWORD *)this + 111);
              *((_DWORD *)this + 83) = *((_DWORD *)this + 112);
              *((_DWORD *)this + 88) = 9;
              v18 = *((_OWORD *)this + 20);
              *((_DWORD *)this + 108) = v16;
              *(_OWORD *)(v17 + 32) = v18;
              *(_OWORD *)(v17 + 48) = *((_OWORD *)this + 21);
              *(_DWORD *)(v17 + 64) = *((_DWORD *)this + 88);
              *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) |= 0x22D0u;
              *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) &= 0xFFFFE2FF;
              goto LABEL_37;
            case 7:
              *(_DWORD *)(*((_QWORD *)this + 122) + 316LL) = (*(_DWORD *)(v10 + 2112) + 50) / 0x64u;
              *(_DWORD *)(*((_QWORD *)this + 122) + 320LL) = (*(_DWORD *)(v10 + 2116) + 50) / 0x64u;
              *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) &= 0xFFFFF7BF;
              *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) |= 0x400u;
LABEL_36:
              *(_DWORD *)(*((_QWORD *)this + 122) + 104LL) = a2;
              *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) |= 0x4090u;
LABEL_37:
              DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v22);
              if ( v25[0] )
              {
                DLODCOBJ::vUnlock((DLODCOBJ *)v25);
              }
              UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v26);
              goto LABEL_55;
            default:
              DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v22);
              if ( v25[0] )
              {
                DLODCOBJ::vUnlock((DLODCOBJ *)v25);
              }
              UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v26);
              return 0LL;
          }
          *(_DWORD *)(*((_QWORD *)this + 122) + 320LL) = v19;
LABEL_35:
          *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) |= 0x40u;
          *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) &= 0xFFFFF3FF;
          goto LABEL_36;
        }
        *(_DWORD *)(*((_QWORD *)this + 122) + 316LL) = (*(_DWORD *)(v10 + 2112) + 5) / 0xAu;
        v20 = (*(_DWORD *)(v10 + 2116) + 5) / 0xAu;
      }
      *(_DWORD *)(*((_QWORD *)this + 122) + 320LL) = v20;
      goto LABEL_35;
    }
    v5[83] = v9;
    *(_DWORD *)(*((_QWORD *)this + 122) + 336LL) = -*(_DWORD *)(*((_QWORD *)this + 122) + 412LL);
    if ( a2 == 2 )
    {
      *(_DWORD *)(*((_QWORD *)this + 122) + 316LL) = 10 * *(_DWORD *)(*((_QWORD *)this + 122) + 416LL);
      *(_DWORD *)(*((_QWORD *)this + 122) + 320LL) = 10 * *(_DWORD *)(*((_QWORD *)this + 122) + 420LL);
    }
    else if ( a2 == 3 )
    {
      *(_DWORD *)(*((_QWORD *)this + 122) + 316LL) = 100 * *(_DWORD *)(*((_QWORD *)this + 122) + 416LL);
      *(_DWORD *)(*((_QWORD *)this + 122) + 320LL) = 100 * *(_DWORD *)(*((_QWORD *)this + 122) + 420LL);
    }
    else
    {
      switch ( a2 )
      {
        case 4:
          v21 = 1000;
          break;
        case 5:
          v21 = 10000;
          break;
        case 6:
          v21 = 14400;
          break;
        case 7:
          *(_DWORD *)(*((_QWORD *)this + 122) + 316LL) = 10 * *(_DWORD *)(*((_QWORD *)this + 122) + 416LL);
          *(_DWORD *)(*((_QWORD *)this + 122) + 320LL) = 10 * *(_DWORD *)(*((_QWORD *)this + 122) + 420LL);
          *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) &= 0xFFFFF7BF;
          *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) |= 0x400u;
LABEL_54:
          *(_DWORD *)(*((_QWORD *)this + 122) + 104LL) = a2;
          *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) |= 0x4090u;
LABEL_55:
          if ( (v2 & 7) != 0 )
          {
            DC::dwSetLayout((__int64)this, 0xFFFFFFFFLL, v2);
          }
          goto LABEL_57;
        default:
          return 0LL;
      }
      *(_DWORD *)(*((_QWORD *)this + 122) + 316LL) = EngMulDiv(*(_DWORD *)(*((_QWORD *)this + 122) + 416LL), v21, 254);
      *(_DWORD *)(*((_QWORD *)this + 122) + 320LL) = EngMulDiv(*(_DWORD *)(*((_QWORD *)this + 122) + 420LL), v21, 254);
    }
    *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) |= 0x40u;
    *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) &= 0xFFFFF3FF;
    goto LABEL_54;
  }
  if ( a2 == 7 )
  {
    goto LABEL_12;
  }
LABEL_57:
  if ( (*((_DWORD *)this + 130) & 1) != 0 )
  {
    DC::vMarkTransformDirty(this);
  }
  return v6;
}
