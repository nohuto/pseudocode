/*
 * XREFs of GreSetSystemPaletteUse
 * Callers:
 *     GreRealizeDefaultPalette
 *     NtGdiSetSystemPaletteUse
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     ?vUpdateTime@XEPALOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DEVLOCKOBJ_bPrepareTrgDcoWrap
 */

__int64 __fastcall GreSetSystemPaletteUse(__int64 a1, int a2)
{
  int v2; // edi
  unsigned int v3; // ebx
  int v4; // esi
  struct Gre::Base::SESSION_GLOBALS *v5; // r14
  __int64 v6; // rax
  Gre::Base *v7; // rcx
  _DWORD *v8; // rax
  int v9; // ecx
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // rdx
  __int64 v16; // r10
  __int64 v17; // r11
  __int64 v18; // rdx
  int v19; // ecx
  unsigned int v20; // r8d
  __int64 v21; // rdx
  unsigned int v22; // ecx
  __int64 i; // r8
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v27[16]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v28[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v29[32]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v30; // [rsp+90h] [rbp-70h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-60h]
  int v32; // [rsp+A8h] [rbp-58h]
  _QWORD v33[4]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v34[40]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v35; // [rsp+F8h] [rbp-8h]
  __int64 v36; // [rsp+100h] [rbp+0h]
  int v37; // [rsp+148h] [rbp+48h] BYREF
  _DWORD *v38; // [rsp+150h] [rbp+50h] BYREF
  __int64 v39; // [rsp+158h] [rbp+58h] BYREF

  v2 = a2;
  if ( (unsigned int)(a2 - 1) > 2 )
  {
    v2 = 1;
  }
  v3 = 0;
  v4 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v28, a1);
  if ( v28[0] )
  {
    v5 = XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)v28);
    v39 = *(_QWORD *)(v28[0] + 48LL);
    DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v37);
    NEEDGRELOCK::vLock((__int64)v27, (__int64)&v39);
    v26 = *(_QWORD *)(v39 + 56);
    GreAcquireSemaphore(v26);
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v33);
    v36 = 0LL;
    v35 = 0LL;
    v30 = 0LL;
    DEVLOCKOBJ_bPrepareTrgDcoWrap((DEVLOCKOBJ *)&v30, 0LL);
    v6 = v39;
    v32 = 1;
    v7 = (Gre::Base *)*(unsigned int *)(v39 + 40);
    if ( ((unsigned __int8)v7 & 1) != 0 )
    {
      Gre::Base::Globals(v7);
      *(_QWORD *)&v30 = *(_QWORD *)(v39 + 48);
      v31 = v39;
      GreAcquireSemaphore(v30);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v30, 11LL);
      v6 = v39;
    }
    v38 = *(_DWORD **)(v6 + 1776);
    if ( (*(_DWORD *)(v6 + 2140) & 0x100) == 0 )
    {
      goto LABEL_37;
    }
    v25 = *((_QWORD *)v5 + 5);
    GreAcquireSemaphore(v25);
    v8 = v38;
    v9 = v38[6];
    if ( (v9 & 0x1000) != 0 )
    {
      v3 = 2;
    }
    else
    {
      v3 = (v9 & 0x10000 | 0x8000u) >> 15;
    }
    if ( v2 == 1 )
    {
      if ( (v9 & 0x11000) != 0 )
      {
        v10 = *((_QWORD *)v5 + 750);
        v11 = v38[15] >> 1;
        v12 = 10LL;
        if ( v11 > 0xA || (v12 = v11) != 0 )
        {
          v13 = 0LL;
          v14 = (unsigned int)v12;
          do
          {
            v15 = *((_QWORD *)v8 + 14);
            v37 = *(_DWORD *)(v13 + *(_QWORD *)(v10 + 112));
            HIBYTE(v37) = 48;
            *(_DWORD *)(v13 + v15) = v37;
            v13 += 4LL;
            v8 = v38;
            --v14;
          }
          while ( v14 );
        }
        else
        {
          v12 = 0LL;
        }
        LODWORD(v16) = v8[7];
        LODWORD(v17) = 20;
        if ( (_DWORD)v12 )
        {
          while ( 1 )
          {
            v17 = (unsigned int)(v17 - 1);
            v16 = (unsigned int)(v16 - 1);
            v18 = *((_QWORD *)v8 + 14);
            v37 = *(_DWORD *)(*(_QWORD *)(v10 + 112) + 4 * v17);
            HIBYTE(v37) = 48;
            *(_DWORD *)(v18 + 4 * v16) = v37;
            if ( !--v12 )
            {
              break;
            }
            v8 = v38;
          }
        }
        *(_DWORD *)(*(_QWORD *)(v28[0] + 976LL) + 152LL) |= 0xFu;
        v38[6] &= 0xFFFEEFFF;
        XEPALOBJ::vUpdateTime((XEPALOBJ *)&v38);
        v4 = 1;
      }
      goto LABEL_32;
    }
    if ( v2 == 2 )
    {
      v19 = v38[7];
      if ( !v19 )
      {
        v3 = 0;
LABEL_32:
        SEMOBJ::vUnlock((SEMOBJ *)&v25);
        if ( v4 && (*(_DWORD *)(v39 + 40) & 0x400) == 0 )
        {
          if ( *(_QWORD *)(v39 + 1736) )
          {
            (*(void (__fastcall **)(_QWORD, _DWORD **, _QWORD, _QWORD, _DWORD))(v39 + 1736))(
              *(_QWORD *)(*(_QWORD *)(v39 + 24) + 1768LL),
              &v38,
              0LL,
              0LL,
              v38[7]);
          }
          else
          {
            v3 = 0;
          }
        }
LABEL_37:
        DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v30);
        if ( v33[0] )
        {
          DLODCOBJ::vUnlock((DLODCOBJ *)v33);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v34);
        SEMOBJ::vUnlock((SEMOBJ *)&v26);
        NEEDGRELOCK::vUnlock((__int64)v27);
        DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v37);
        if ( v28[0] )
        {
          XDCOBJ::vUnlockFast((XDCOBJ *)v28);
        }
        goto LABEL_41;
      }
      v20 = 1;
      if ( (unsigned int)(v19 - 1) > 1 )
      {
        do
        {
          v21 = v20++;
          *(_BYTE *)(*((_QWORD *)v8 + 14) + 4 * v21 + 3) = 0;
          v8 = v38;
        }
        while ( v20 < v38[7] - 1 );
      }
      v22 = v8[6] & 0xFFFEEFFF | 0x1000;
    }
    else
    {
      for ( i = 0LL; (unsigned int)i < v38[7]; v8 = v38 )
      {
        *(_BYTE *)(*((_QWORD *)v8 + 14) + 4 * i + 3) = 0;
        i = (unsigned int)(i + 1);
      }
      v22 = v8[6] & 0xFFFEEFFF | 0x10000;
    }
    v8[6] = v22;
    goto LABEL_32;
  }
LABEL_41:
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v29);
  return v3;
}
