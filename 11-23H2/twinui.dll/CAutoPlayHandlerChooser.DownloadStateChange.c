/*
 * XREFs of ?DownloadStateChange@CAutoPlayHandlerChooser@@SAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayHandlerChooser::DownloadStateChange(
        struct HDEVQUERY__ *a1,
        HWND *a2,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  _DWORD *v5; // rcx

  if ( *(_DWORD *)a3 == 2 && *((_DWORD *)a3 + 6) == 1 )
  {
    v3 = *((_QWORD *)a3 + 4);
    if ( *(_DWORD *)(v3 + 16) == 12 )
    {
      v4 = *(_QWORD *)v3 - DEVPKEY_DeviceSetup_DCA_State;
      if ( *(_QWORD *)v3 == (_QWORD)DEVPKEY_DeviceSetup_DCA_State )
      {
        v4 = *(_QWORD *)(v3 + 8) - *((_QWORD *)&DEVPKEY_DeviceSetup_DCA_State + 1);
      }
      if ( !v4 )
      {
        v5 = *(_DWORD **)(v3 + 40);
        if ( v5 )
        {
          if ( *(_DWORD *)(v3 + 32) == 7 && *v5 == 1 )
          {
            PostMessageW(a2[28], 0x408u, 0LL, 0LL);
          }
        }
      }
    }
  }
}
