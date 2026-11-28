/*
 * XREFs of HidpFdoSetIoStateToPass @ 0x1C00073B0
 * Callers:
 *     HIDSM_SettingIoStateToPass @ 0x1C0007380 (HIDSM_SettingIoStateToPass.c)
 *     HIDSM_SettingIoStateToPassOnStart @ 0x1C000F4C0 (HIDSM_SettingIoStateToPassOnStart.c)
 *     HIDSM_SettingIoStateToPassOnD0CompletedAfterS0Idle @ 0x1C00218C0 (HIDSM_SettingIoStateToPassOnD0CompletedAfterS0Idle.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C000A1E0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall HidpFdoSetIoStateToPass(__int64 a1)
{
  KIRQL v2; // al
  _QWORD **v3; // rdi
  _QWORD *v4; // rbx
  KIRQL v5; // dl
  _QWORD *v6; // rcx
  _QWORD *v7; // rax

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 384));
  *(_DWORD *)(a1 + 1720) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 384), v2);
  v3 = (_QWORD **)(a1 + 392);
  while ( 1 )
  {
    v4 = 0LL;
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 384));
    while ( 1 )
    {
      v6 = *v3;
      if ( *v3 == v3 )
        break;
      if ( (_QWORD **)v6[1] != v3 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
        __fastfail(3u);
      *v3 = v7;
      v4 = v6 - 21;
      v7[1] = v3;
      if ( _InterlockedExchange64(v6 - 8, 0LL) )
      {
        --*(_DWORD *)(a1 + 408);
        if ( v6 != (_QWORD *)168 )
          break;
      }
      else
      {
        v6[1] = v6;
        v4 = 0LL;
        *v6 = v6;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 384), v5);
    if ( !v4 )
      break;
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(v4[15] + 80LL) + 8LL)
                                             + 8LL * *(unsigned __int8 *)v4[23]
                                             + 112))(
      *(_QWORD *)(v4[15] + 80LL),
      v4);
    HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8LL, v4);
  }
}
