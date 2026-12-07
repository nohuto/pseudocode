/*
 * XREFs of ?DownloadStateChange@AutoPlayTile@@SAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AutoPlayTile::DownloadStateChange(
        struct HDEVQUERY__ *a1,
        void *a2,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  int *v6; // rax
  int v7; // ecx
  __int64 v8; // rdx

  if ( *(_DWORD *)a3 == 2 && *((_DWORD *)a3 + 6) == 1 )
  {
    v4 = *((_QWORD *)a3 + 4);
    if ( *(_DWORD *)(v4 + 16) == 12 )
    {
      v5 = *(_QWORD *)v4 - DEVPKEY_DeviceSetup_DCA_State;
      if ( *(_QWORD *)v4 == (_QWORD)DEVPKEY_DeviceSetup_DCA_State )
      {
        v5 = *(_QWORD *)(v4 + 8) - *((_QWORD *)&DEVPKEY_DeviceSetup_DCA_State + 1);
      }
      if ( !v5 )
      {
        v6 = *(int **)(v4 + 40);
        if ( v6 )
        {
          if ( *(_DWORD *)(v4 + 32) == 7 )
          {
            v7 = *v6;
            if ( *v6 == 4 )
            {
              if ( (int)InitThread(65538LL) < 0 )
              {
                return;
              }
              v8 = 1028LL;
              goto LABEL_16;
            }
            if ( ((v7 - 2) & 0xFFFFFFFC) == 0 && v7 != 4 && (int)InitThread(65538LL) >= 0 )
            {
              v8 = 1029LL;
LABEL_16:
              DirectUI::Proxy::Invoke((__int64)a2 + 368, v8, 0LL);
              UnInitThread();
            }
          }
        }
      }
    }
  }
}
