/*
 * XREFs of ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z
 * Callers:
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z
 *     ?_InitAutorunIconLocation@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@@Z
 *     ?_InitAutorunProvider@CAutoplayHandler@@AEAAJPEBG@Z
 *     ?GetAutorunCommand@CMtPtLocal@@QEAAJPEAGK@Z
 *     ?GetAutorunShellExecute@CMtPtLocal@@QEAAJPEAGK@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CAutoplayHandler::InitializeAutorun(char **this, WCHAR *a2, char a3)
{
  __int64 v5; // rdx
  unsigned __int64 v6; // r9
  int inited; // ebx
  struct CMtPtLocal *v8; // rdi
  const unsigned __int16 *FileNameW; // rax
  int v11; // [rsp+20h] [rbp-2D8h]
  CMtPtLocal *v12; // [rsp+30h] [rbp-2C8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-2B8h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-238h] BYREF

  LoadStringW(g_hinst, ((a3 & 6) != 0) + 17419, Buffer, 64);
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( Buffer[v6] );
  inited = _AllocStringWorker<CTCoAllocPolicy>((__int64)Buffer, v5, Buffer, v6, v11, this + 3);
  if ( inited >= 0 )
  {
    inited = CAutoplayHandler::InitializeStatic((CAutoplayHandler *)this, L"MSAutoRun");
    if ( inited >= 0 && (int)CMountPoint::GetMountPoint(a2, 1, &v12) >= 0 )
    {
      v8 = v12;
      if ( (int)CMtPtLocal::GetAutorunShellExecute(v12, pszPath) >= 0
        || (inited = CMtPtLocal::GetAutorunCommand(v8, pszPath), inited >= 0) )
      {
        PathRemoveArgsW(pszPath);
        PathUnquoteSpacesW(pszPath);
        FileNameW = PathFindFileNameW(pszPath);
        inited = CAutoplayHandler::_InitAutorunAction((LPVOID *)this, v8, FileNameW);
        if ( inited >= 0 )
        {
          inited = CAutoplayHandler::_InitAutorunProvider(this, pszPath);
        }
      }
      CAutoplayHandler::_InitAutorunIconLocation((CAutoplayHandler *)this, v8);
      CMountPoint::Release(v8);
    }
  }
  return (unsigned int)inited;
}
