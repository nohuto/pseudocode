/*
 * XREFs of ?DxLddmSharedPrimaryUnLockNotification@@YAJU_LUID@@I@Z
 * Callers:
 *     NtGdiDdDDISharedPrimaryUnLockNotification
 * Callees:
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     _guard_dispatch_icall_nop
 *     UserRedrawDesktop
 *     vSpUnTearDownSprites
 */

__int64 __fastcall DxLddmSharedPrimaryUnLockNotification(struct _LUID a1, int a2)
{
  ULONG LowPart; // ebx
  int v3; // edi
  unsigned int v4; // r14d
  int v5; // r15d
  __int64 i; // rsi
  __int64 v7; // rdi
  unsigned int CurrentProcessId; // eax
  __int64 ProcessEntry; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  Gre::Base *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  LONG HighPart; // [rsp+64h] [rbp+44h]
  __int64 v19; // [rsp+70h] [rbp+50h] BYREF

  HighPart = a1.HighPart;
  LowPart = a1.LowPart;
  v3 = a2;
  v4 = 0;
  v5 = 0;
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v19);
  for ( i = hdevEnumerateDisplayOnly(0LL); i; i = hdevEnumerateDisplayOnly(i) )
  {
    v19 = i;
    if ( (*(_DWORD *)(i + 40) & 0x20400) == 0
      && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v19)
      && LowPart == *(_DWORD *)PDEVOBJ::pAdapterLuid((__int64)&v19)
      && HighPart == *(_DWORD *)(PDEVOBJ::pAdapterLuid((__int64)&v19) + 4)
      && *(_DWORD *)(*(_QWORD *)(v19 + 2552) + 248LL) == v3 )
    {
      GreLockVisRgn(v19);
      GreLockSprite(v19);
      GreLockDisplayDevice(v19);
      v7 = v19;
      CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
      ProcessEntry = DxLddmFindProcessEntry(v7 + 2600, CurrentProcessId & 0xFFFFFFFC);
      v10 = ProcessEntry;
      if ( ProcessEntry )
      {
        if ( *(_DWORD *)(ProcessEntry + 20) )
        {
          v11 = v19;
          if ( *(_QWORD *)(v19 + 2624) )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(v19 + 2624))(*(_QWORD *)(v19 + 1768), v10 + 28);
            v11 = v19;
          }
          --*(_DWORD *)(v11 + 2616);
          if ( (*(_DWORD *)(v10 + 20))-- == 1 )
          {
            vSpUnTearDownSprites(v19, v10 + 28, 1);
            if ( *(_DWORD *)(v10 + 44) != *((_DWORD *)Gre::Base::Globals(v13) + 1629) )
            {
              v5 = 1;
            }
          }
        }
      }
      else
      {
        v4 = -1073741811;
      }
      GreUnlockDisplayDevice(v19);
      GreUnlockSprite(v19);
      GreUnlockVisRgn(v19);
      v3 = a2;
    }
  }
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v19);
  if ( v5 )
  {
    UserRedrawDesktop(v15, v14);
  }
  return v4;
}
