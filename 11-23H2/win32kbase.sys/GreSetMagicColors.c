/*
 * XREFs of GreSetMagicColors
 * Callers:
 *     NtGdiSetMagicColors
 *     SetSysColor
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DLODCOBJ@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bSetMagicColor@@YAHAEAVPDEVOBJ@@VXEPALOBJ@@KT_PAL_ULONG@@@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?ulDispatchGFPEFunction@XEPALOBJ@@QEAAKW4GFPE_FUNCTION_ID@@K@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vLock@NEEDGRELOCK@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vUnlock@NEEDGRELOCK@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 */

__int64 __fastcall GreSetMagicColors(struct HOBJ__ *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v5; // edi
  unsigned int v6; // r15d
  int v7; // r12d
  __int64 v8; // rsi
  __int64 v9; // rax
  _QWORD *v10; // rcx
  int v11; // edx
  __int64 v12; // rdi
  __int64 v13; // rcx
  unsigned int v14; // eax
  unsigned int v15; // ecx
  int v16; // r9d
  unsigned int v17; // eax
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR v20; // [rsp+38h] [rbp-C8h] BYREF
  HSEMAPHORE v21; // [rsp+40h] [rbp-C0h] BYREF
  HSEMAPHORE v22; // [rsp+48h] [rbp-B8h] BYREF
  HSEMAPHORE v23; // [rsp+50h] [rbp-B0h] BYREF
  char v24[8]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v25[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v26[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v27[96]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v28; // [rsp+168h] [rbp+68h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v25, a1);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( v25[0] && (a3 - 8 <= 1 || a3 - 246 <= 1) )
  {
    DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v28);
    if ( (a2 & 0xFD000000) != 0 )
    {
LABEL_36:
      DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v28);
      goto LABEL_37;
    }
    v28 = *(_QWORD *)(v25[0] + 48LL);
    v8 = v28;
    NEEDGRELOCK::vLock((NEEDGRELOCK *)v24, (struct PDEVOBJ *)&v28);
    v23 = *(HSEMAPHORE *)(v8 + 56);
    EngAcquireSemaphore(v23);
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v27);
    DEVLOCKOBJ::vLock((DEVLOCKOBJ *)v26, (struct PDEVOBJ *)&v28);
    if ( !_bittest((const signed __int32 *)(v8 + 2140), 8u) )
    {
      if ( (*(_DWORD *)(v8 + 40) & 0x20000) == 0 )
      {
LABEL_35:
        DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v26);
        DLODCOBJ::~DLODCOBJ((DLODCOBJ *)v27);
        SEMOBJ::vUnlock((SEMOBJ *)&v23);
        NEEDGRELOCK::vUnlock((NEEDGRELOCK *)v24);
        goto LABEL_36;
      }
      v9 = *(_QWORD *)(v8 + 1768);
      v10 = *(_QWORD **)v9;
      v11 = *(_DWORD *)(v9 + 16);
      while ( 1 )
      {
        v8 = v10[6];
        v28 = v8;
        if ( _bittest((const signed __int32 *)(v8 + 2140), 8u) )
        {
          break;
        }
        v10 = (_QWORD *)*v10;
        if ( !--v11 )
        {
          goto LABEL_35;
        }
      }
      v7 = 1;
    }
    v19 = *(_QWORD *)(v8 + 1776);
    v12 = XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)v25);
    v22 = *(HSEMAPHORE *)(v12 + 136);
    EngAcquireSemaphore(v22);
    v21 = *(HSEMAPHORE *)(v12 + 40);
    EngAcquireSemaphore(v21);
    v20 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(v13) + 24) + 6000LL);
    v14 = XEPALOBJ::ulDispatchGFPEFunction(&v20, *(_DWORD *)(v20 + 100), a2);
    v15 = v14;
    if ( v14 != -1 )
    {
      if ( v14 >= 0xA )
      {
        v15 = v14 + 236;
      }
      if ( v15 == a3 )
      {
        if ( !v7 )
        {
          v5 = 1;
          goto LABEL_29;
        }
      }
      else if ( v15 - 8 > 1 && v15 - 246 > 1 )
      {
        if ( a3 == 8 )
        {
          v16 = 12639424;
        }
        else if ( a3 == 9 )
        {
          v16 = 15780518;
        }
        else
        {
          v16 = 10789024;
          if ( a3 == 246 )
          {
            v16 = 15793151;
          }
        }
        v17 = bSetMagicColor((__int64)&v28, v19, a3, v16);
        v5 = 0;
        goto LABEL_28;
      }
    }
    v17 = bSetMagicColor((__int64)&v28, v19, a3, a2);
    v5 = v17;
LABEL_28:
    v6 = v17;
LABEL_29:
    SEMOBJ::vUnlock((SEMOBJ *)&v21);
    if ( v6 && (*(_DWORD *)(v8 + 40) & 0x400) == 0 )
    {
      if ( *(_QWORD *)(v8 + 1736) )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))(v8 + 1736))(
          *(_QWORD *)(*(_QWORD *)(v8 + 24) + 1768LL),
          &v19,
          0LL,
          0LL,
          *(_DWORD *)(v19 + 28));
      }
      else
      {
        v5 = 0;
      }
    }
    SEMOBJ::vUnlock((SEMOBJ *)&v22);
    goto LABEL_35;
  }
LABEL_37:
  DCOBJ::~DCOBJ((DCOBJ *)v25);
  return v5;
}
