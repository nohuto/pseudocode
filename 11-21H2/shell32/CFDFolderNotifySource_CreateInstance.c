/*
 * XREFs of CFDFolderNotifySource_CreateInstance @ 0x180404B24
 * Callers:
 *     ?Initialize@CFDFolderNotifySourceWrapper@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180402310 (-Initialize@CFDFolderNotifySourceWrapper@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CFDFolderNotifySource_CreateInstance(_QWORD *a1)
{
  unsigned int v2; // ebx
  volatile signed __int32 *v3; // rax
  _QWORD *v4; // rax
  unsigned int v5; // ecx

  v2 = 0;
  *a1 = 0LL;
  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  v3 = (volatile signed __int32 *)g_pcnsFDNotifySource;
  if ( g_pcnsFDNotifySource )
  {
    *a1 = g_pcnsFDNotifySource;
    _InterlockedIncrement(v3);
  }
  else
  {
    v4 = operator new(0x28uLL);
    if ( v4 )
    {
      *(_DWORD *)v4 = 1;
      v4[1] = 0LL;
      v4[2] = 0LL;
      v4[3] = 0LL;
      *((_DWORD *)v4 + 8) = 0;
      g_pcnsFDNotifySource = (struct CFDFolderNotifySource *)v4;
      *a1 = v4;
      v5 = v4 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v5 = -2147024882;
    }
    v2 = v5;
  }
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
  return v2;
}
