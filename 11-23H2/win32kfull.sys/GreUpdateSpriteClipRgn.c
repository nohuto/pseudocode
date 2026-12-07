/*
 * XREFs of GreUpdateSpriteClipRgn
 * Callers:
 *     SelectWindowRgn
 *     xxxSetLayeredWindow
 * Callees:
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?vSpDwmFlushSpriteClipRgnChange@@YAXPEAVSFMLOGICALSURFACE@@@Z
 *     IsDwmActive
 *     UserGetWindowRect
 */

void __fastcall GreUpdateSpriteClipRgn(Gre::Base *a1, Gre::Base *a2, __int64 a3, int a4)
{
  struct Gre::Base::SESSION_GLOBALS *v7; // rsi
  struct PDEVOBJ *v8; // rdx
  Gre::Base *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // [rsp+28h] [rbp-59h] BYREF
  _DWORD v14[2]; // [rsp+30h] [rbp-51h] BYREF
  __int64 v15; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int64 *v16; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int64 *v17; // [rsp+48h] [rbp-39h] BYREF
  __int128 v18; // [rsp+50h] [rbp-31h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v20; // [rsp+80h] [rbp-1h]
  _QWORD v21[8]; // [rsp+88h] [rbp+7h] BYREF
  Gre::Base *v22; // [rsp+E8h] [rbp+67h] BYREF

  v22 = a1;
  v7 = Gre::Base::Globals(a1);
  DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)&v22, v8, 0, 0);
  GreAcquireSemaphore(*((_QWORD *)v7 + 9));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v7 + 9), 7LL);
  if ( IsDwmActive(v9) )
  {
    RGNOBJAPI::RGNOBJAPI((__int64)v21, a3, 0LL, 0LL);
    DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v19, a2);
    v10 = v20;
    if ( !v20 )
    {
LABEL_24:
      v20 = 0LL;
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v19);
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v21);
      goto LABEL_25;
    }
    PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v17, (struct _EX_PUSH_LOCK *)(v20 + 88));
    v11 = *(_QWORD *)(v10 + 144);
    PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v16, (struct _EX_PUSH_LOCK *)(v11 + 256));
    if ( v21[0] && (unsigned int)UserGetWindowRect(*(_QWORD *)(v10 + 40), &v18) )
    {
      if ( !*(_QWORD *)(v11 + 88) )
      {
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v15);
        if ( v15 )
        {
          *(_QWORD *)(v11 + 88) = v15;
        }
      }
      if ( !*(_QWORD *)(v11 + 88) )
      {
        goto LABEL_19;
      }
      v13 = *(_QWORD *)(v11 + 88);
      if ( !(unsigned int)RGNOBJ::bCopy((__int64)&v13, (__int64)v21) )
      {
        goto LABEL_19;
      }
      v14[0] = -(int)v18;
      v14[1] = -DWORD1(v18);
      if ( (unsigned int)RGNOBJ::bOffset((__int64)&v13, (__int64)v14) )
      {
        if ( (*(_DWORD *)(v10 + 140) & 0x20) != 0 )
        {
          RGNOBJ::vScale(
            (__int64)&v13,
            _mm_unpacklo_ps((__m128)*(unsigned int *)(v10 + 132), (__m128)*(unsigned int *)(v10 + 136)).m128_i64[0],
            v12);
        }
        *(_QWORD *)(v11 + 88) = v13;
        goto LABEL_18;
      }
      RGNOBJ::vDeleteRGNOBJ((__int64)&v13);
    }
    else
    {
      if ( !*(_QWORD *)(v11 + 88) )
      {
        goto LABEL_19;
      }
      REGION::vDeleteREGION();
    }
    *(_QWORD *)(v11 + 88) = 0LL;
LABEL_18:
    *(_DWORD *)(v11 + 252) |= 0x20u;
LABEL_19:
    PUSHLOCKEX::~PUSHLOCKEX(&v16);
    if ( (*(_DWORD *)(v11 + 252) & 1) == 0 || !a4 )
    {
      vSpDwmFlushSpriteClipRgnChange((struct SFMLOGICALSURFACE *)v11);
    }
    PUSHLOCKEX::~PUSHLOCKEX(&v17);
    if ( v20 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v20 + 12));
    }
    goto LABEL_24;
  }
LABEL_25:
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v7 + 9));
  GreReleaseSemaphoreInternal(*((_QWORD *)v7 + 9));
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v22);
}
