/*
 * XREFs of ?Init@CTextCache@@QEAAJXZ
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?CheckGUIHandleQuota@@YAJKJJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTextCache::Init(CTextCache *this)
{
  int v2; // edi
  HDC CompatibleDC; // rax
  signed __int32 LastError; // eax
  DWORD v6; // edx
  unsigned int v7; // ecx
  DWORD v8; // r8d

  v2 = 0;
  SetLastError(0);
  CompatibleDC = CreateCompatibleDC(0LL);
  *((_QWORD *)this + 13) = CompatibleDC;
  if ( CompatibleDC )
  {
    SetBkMode(CompatibleDC, 2);
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v2 >= 0 )
    {
      v2 = CheckGUIHandleQuota(v7, v6, v8);
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x21u);
  }
  return (unsigned int)v2;
}
