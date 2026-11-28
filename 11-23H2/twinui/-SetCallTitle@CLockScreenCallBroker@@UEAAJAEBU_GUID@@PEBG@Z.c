/*
 * XREFs of ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802CA4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180058BF0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x1802CAC74 (-_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z.c)
 *     McTemplateU0jz_EventWriteTransfer @ 0x1802CAE90 (McTemplateU0jz_EventWriteTransfer.c)
 */

__int64 __fastcall CLockScreenCallBroker::SetCallTitle(CLockScreenCallBroker *this, const struct _GUID *a2, char *a3)
{
  unsigned int v6; // edi
  int v7; // ecx
  int *v8; // r8
  int v9; // ett
  __int64 v10; // rdx
  __int64 v11; // rcx

  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 32), a2)
    && *((_QWORD *)this + 18) )
  {
    v6 = 0;
    v7 = **((_DWORD **)this + 18);
    if ( !(_WORD)v7 || !HIWORD(v7) )
    {
      v6 = 1;
      if ( (_WORD)v7 == 1 || HIWORD(v7) == 1 )
        v6 = 2;
    }
    if ( (int)StringCchCopyW((char *)(*((_QWORD *)this + 18) + 20LL + ((unsigned __int64)v6 << 9)), 256LL, a3) >= 0 )
    {
      v8 = (int *)*((_QWORD *)this + 18);
      _m_prefetchw(v8);
      do
        v9 = *v8;
      while ( v9 != _InterlockedCompareExchange(v8, v6 | (HIWORD(*v8) << 16), *v8) );
      SetEvent(*((HANDLE *)this + 16));
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
        McTemplateU0jz_EventWriteTransfer(v11, v10, a2, a3);
    }
  }
  return 0LL;
}
