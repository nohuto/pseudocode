/*
 * XREFs of ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 * Callers:
 *     GreCreatePatternBrushInternal
 * Callees:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?vLock@NEEDGRELOCK@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vUnlock@NEEDGRELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 */

struct HOBJ__ *__fastcall hbmCreateClone(struct SURFACE *a1, int a2, int a3)
{
  int v3; // eax
  __int64 *v5; // rax
  struct HOBJ__ *v6; // rsi
  bool v7; // zf
  _ERESOURCE *v8; // rdi
  __int64 v9; // rcx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  struct HOBJ__ **v14; // [rsp+60h] [rbp-29h] BYREF
  char v15; // [rsp+68h] [rbp-21h]
  int v16; // [rsp+6Ch] [rbp-1Dh]
  __int64 v17; // [rsp+70h] [rbp-19h] BYREF
  int v18; // [rsp+78h] [rbp-11h] BYREF
  int v19; // [rsp+7Ch] [rbp-Dh]
  int v20; // [rsp+80h] [rbp-9h]
  int v21; // [rsp+84h] [rbp-5h]
  __int64 v22; // [rsp+88h] [rbp-1h]
  int v23; // [rsp+90h] [rbp+7h]
  int v24; // [rsp+94h] [rbp+Bh]
  __int64 v25; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+1Fh] BYREF
  int v28; // [rsp+B0h] [rbp+27h]
  int v29; // [rsp+B4h] [rbp+2Bh]

  v3 = *((_DWORD *)a1 + 24);
  v21 = 0;
  v24 = 0;
  v18 = v3;
  if ( a2 && a3 )
  {
    if ( *((_DWORD *)a1 + 14) < a2 )
    {
      a2 = *((_DWORD *)a1 + 14);
    }
    v12 = *((_DWORD *)a1 + 15);
    v19 = a2;
    if ( v12 < a3 )
    {
      a3 = v12;
    }
    v20 = a3;
  }
  else
  {
    v19 = *((_DWORD *)a1 + 14);
    v20 = *((_DWORD *)a1 + 15);
  }
  v5 = (__int64 *)*((_QWORD *)a1 + 16);
  v22 = 0LL;
  if ( v5 )
  {
    v22 = *v5;
  }
  v6 = 0LL;
  v23 = 1;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  if ( (unsigned int)SURFMEM::bCreateDIB(
                       (SURFMEM *)&v14,
                       (struct _DEVBITMAPINFO *)&v18,
                       0LL,
                       0LL,
                       0,
                       0LL,
                       0LL,
                       0,
                       1,
                       0,
                       0) )
  {
    v7 = (*((_DWORD *)a1 + 28) & 0x4000) == 0;
    v8 = 0LL;
    v28 = v19;
    v29 = v20;
    v25 = 0LL;
    v27 = 0LL;
    v17 = 0LL;
    if ( !v7 )
    {
      v26 = *((_QWORD *)a1 + 6);
      v8 = *(_ERESOURCE **)(v26 + 48);
      NEEDGRELOCK::vLock((NEEDGRELOCK *)&v17, (struct PDEVOBJ *)&v26);
      EngAcquireSemaphore((HSEMAPHORE)v8);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemDevLock", (__int64)v8, 11);
    }
    if ( !qword_1C028C690
      || (int)qword_1C028C690() < 0
      || (v11 = SGDGetSessionState(v9), qword_1C028C698)
      && (unsigned int)((__int64 (__fastcall *)(unsigned __int64, unsigned __int64, _QWORD, __int64, __int64 *, __int64 *))qword_1C028C698)(
                         (unsigned __int64)(v14 + 3) & -(__int64)(v14 != 0LL),
                         ((unsigned __int64)a1 + 24) & -(__int64)(a1 != 0LL),
                         0LL,
                         *(_QWORD *)(v11 + 24) + 6896LL,
                         &v27,
                         &v25) )
    {
      v15 |= 1u;
      v6 = v14[4];
    }
    if ( v8 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"hsemDevLock", (__int64)v8);
      ExReleaseResourceAndLeaveCriticalRegion(v8);
      PsLeavePriorityRegion(v13);
      NEEDGRELOCK::vUnlock((NEEDGRELOCK *)&v17);
    }
    NEEDGRELOCK::vUnlock((NEEDGRELOCK *)&v17);
  }
  SURFMEM::~SURFMEM(&v14);
  return v6;
}
