/*
 * XREFs of NtDCompositionSetBlurredWallpaperSurface
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?SetBlurredWallpaperSurface@CConnection@DirectComposition@@QEAAJPEAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtDCompositionSetBlurredWallpaperSurface(void *a1, struct tagRECT *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  DirectComposition::CConnection *DefaultConnection; // rax
  DirectComposition::CConnection *v8; // rdi
  struct tagRECT v10; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  v10 = 0LL;
  if ( a2 )
  {
    if ( &a2[1] < a2 || (unsigned __int64)&a2[1] > MmUserProbeAddress )
    {
      a2 = (struct tagRECT *)MmUserProbeAddress;
    }
    v10 = *a2;
  }
  else if ( a1 )
  {
    v3 = -1073741811;
  }
  if ( v3 >= 0 )
  {
    KeEnterCriticalRegion();
    DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v5, v4, v6);
    v8 = DefaultConnection;
    if ( DefaultConnection )
    {
      v3 = DirectComposition::CConnection::SetBlurredWallpaperSurface(DefaultConnection, a1, &v10);
      DirectComposition::CConnection::Release(v8);
    }
    else
    {
      v3 = -1073741790;
    }
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v3;
}
