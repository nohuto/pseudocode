/*
 * XREFs of ?OnProcessDestruction@CConnection@DirectComposition@@SAXPEAVCProcessData@2@@Z
 * Callers:
 *     ??1CProcessData@DirectComposition@@AEAA@XZ
 * Callees:
 *     ?DestroyHandle@CConnection@DirectComposition@@SAJPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?SetBlurredWallpaperSurface@CConnection@DirectComposition@@QEAAJPEAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

void __fastcall DirectComposition::CConnection::OnProcessDestruction(
        struct DirectComposition::CProcessData *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DirectComposition::CConnection *DefaultConnection; // rbx
  __int64 v7; // r8
  struct HDCOMPOSITIONCONNECTION__ *v8; // rcx
  _ERESOURCE *v9; // rcx
  char *v10; // rdx
  struct tagRECT v11; // [rsp+20h] [rbp-28h] BYREF

  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection((__int64)a1, a2, a3);
  if ( DefaultConnection )
  {
    if ( *((_QWORD *)DefaultConnection + 34) == PsGetCurrentProcess(v5, v4, v7) )
    {
      v11 = 0LL;
      DirectComposition::CConnection::SetBlurredWallpaperSurface(DefaultConnection, 0LL, &v11);
    }
    DirectComposition::CConnection::Release(DefaultConnection);
  }
  v8 = (struct HDCOMPOSITIONCONNECTION__ *)*((_QWORD *)a1 + 2);
  if ( v8 )
  {
    DirectComposition::CConnection::DestroyHandle(v8, v4, v7);
  }
  v9 = (_ERESOURCE *)*((_QWORD *)a1 + 4);
  if ( v9 )
  {
    ExDeleteResourceLite(v9);
    v10 = (char *)*((_QWORD *)a1 + 4);
    if ( v10 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v10);
    }
  }
}
