/*
 * XREFs of NtGdiAddFontResourceW
 * Callers:
 *     <none>
 * Callees:
 *     ?bCheckAndCapThePath@@YAHPEAGPEBGKK@Z
 *     ?ProbeAndReadDesignVector@@YAKPEAUtagDESIGNVECTOR@@0@Z
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     __security_check_cookie
 *     GreAddFontResourceWInternal
 *     memset_0
 */

__int64 __fastcall NtGdiAddFontResourceW(
        WCHAR *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        struct tagDESIGNVECTOR *a6)
{
  struct tagDESIGNVECTOR *v9; // rsi
  unsigned __int16 *v10; // rdi
  unsigned int v11; // ebx
  unsigned int v12; // r15d
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  tagDESIGNVECTOR v18; // [rsp+80h] [rbp-138h] BYREF
  unsigned __int16 v19[80]; // [rsp+D0h] [rbp-E8h] BYREF

  v9 = a6;
  v10 = 0LL;
  v11 = 0;
  memset_0(&v18, 0, sizeof(v18));
  v12 = 0;
  if ( UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v13) < 0
    || a4 == 0x80000000 && PsGetCurrentProcess(v15, v14) != gpepCSRSS )
  {
    return 0LL;
  }
  if ( a2 > 1 )
  {
    if ( a2 > 0x50 )
    {
      if ( a2 > 0x414 )
      {
        v11 = 0;
      }
      else
      {
        v10 = (unsigned __int16 *)AllocFreeTmpBuffer(2 * a2);
      }
    }
    else
    {
      v10 = v19;
    }
    if ( v10 )
    {
      v11 = bCheckAndCapThePath(v10, a1, a2, a3);
    }
  }
  if ( v11 && a6 )
  {
    if ( (unsigned int)ProbeAndReadDesignVector(&v18, a6) )
    {
      if ( v18.dvNumAxes )
      {
        v9 = &v18;
        v12 = 4 * v18.dvNumAxes + 8;
      }
      else
      {
        v9 = 0LL;
      }
    }
    else
    {
      v11 = 0;
    }
  }
  if ( v11 )
  {
    v11 = GreAddFontResourceWInternal(v10, a2, a3, a4, a5, v9, v12);
  }
  if ( v10 )
  {
    if ( v10 != v19 )
    {
      FreeTmpBuffer((__int64)v10);
    }
  }
  return v11;
}
