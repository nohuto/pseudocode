/*
 * XREFs of ?Dispose@CServerAudioSessionControl@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 *     WPP_SF_
 *     WPP_SF_qqS
 *     WPP_SF_S
 */

__int64 __fastcall CServerAudioSessionControl::Dispose(CServerAudioSessionControl *this)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rbp
  _DWORD *v5; // rdx
  _DWORD *v6; // rdi
  bool v7; // zf
  _DWORD *i; // rcx
  size_t v9; // rbx
  __int64 v10; // r8
  int v12; // [rsp+68h] [rbp+10h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_107d044d66f03ac8dbb72b876c94cd4d_Traceguids, 0LL);
  }
  v2 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v3 = *((_QWORD *)this + 9);
  if ( v3 )
  {
    if ( *((_BYTE *)this + 86) )
    {
      (*(void (__fastcall **)(__int64, CServerAudioSessionControl *))(*(_QWORD *)v3 + 160LL))(v3, this);
      v3 = *((_QWORD *)this + 9);
      *((_BYTE *)this + 86) = 0;
    }
    if ( *((_BYTE *)this + 85) )
    {
      v4 = v3 + 496;
      v12 = *((_DWORD *)this + 20);
      EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 496));
      v5 = *(_DWORD **)(v4 + 48);
      v6 = *(_DWORD **)(v4 + 40);
      if ( v6 != v5 )
      {
        do
        {
          if ( *v6 == v12 )
          {
            v7 = v6[1]-- == 1;
            if ( v7 )
            {
              break;
            }
          }
          v6 += 2;
        }
        while ( v6 != v5 );
        if ( v6 != v5 )
        {
          for ( i = v6 + 2; i != v5; i += 2 )
          {
            if ( *i == v12 )
            {
              v7 = i[1]-- == 1;
              if ( v7 )
              {
                continue;
              }
            }
            *(_QWORD *)v6 = *(_QWORD *)i;
            v6 += 2;
          }
          if ( v6 != v5 )
          {
            v9 = *(_QWORD *)(v4 + 48) - (_QWORD)v5;
            memmove_0(v6, v5, v9);
            *(_QWORD *)(v4 + 48) = (char *)v6 + v9;
          }
        }
      }
      if ( v4 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)v4);
      }
      *((_BYTE *)this + 85) = 0;
    }
    v2 = *((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = 0LL;
  }
  if ( this != (CServerAudioSessionControl *)-32LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  }
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 248LL))(v2, *((unsigned __int8 *)this + 84));
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_qqS(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, v10, this, v2, 0LL);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_107d044d66f03ac8dbb72b876c94cd4d_Traceguids);
  }
  return 0LL;
}
