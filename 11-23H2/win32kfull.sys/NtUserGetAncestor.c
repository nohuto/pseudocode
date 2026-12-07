/*
 * XREFs of NtUserGetAncestor
 * Callers:
 *     <none>
 * Callees:
 *     _GetDesktopWindow
 *     _GetParent
 *     UserSetLastError
 */

// local variable allocation has failed, the output may be wrong!
HWND NtUserGetAncestor(HWND WindowHandle, ULONG gaFlags)
{
  __int64 v4; // rax
  HWND *v5; // rdx
  HWND v6; // rcx
  __int64 v7; // r9
  HWND v8; // rbx
  HWND *v9; // r8
  __int64 v10; // rax
  ULONG v11; // edi
  ULONG v13; // edi
  HWND v14; // rax
  __int64 v15; // rcx
  ULONG v16; // edi
  __int64 Parent; // rax
  __int64 DesktopWindow; // rax
  HWND *v19; // rax

  EnterSharedCrit(WindowHandle, *(_QWORD *)&gaFlags);
  v4 = ValidateHwnd((__int64)WindowHandle);
  v8 = 0LL;
  v9 = (HWND *)v4;
  if ( v4 )
  {
    if ( gaFlags - 1 > 2 )
    {
      UserSetLastError(87);
      goto LABEL_13;
    }
    v6 = *(HWND *)(v4 + 24);
    if ( !v6 )
    {
      goto LABEL_11;
    }
    if ( v4 == *((_QWORD *)v6 + 13) && gaFlags == 4 )
    {
LABEL_12:
      v8 = *v9;
      goto LABEL_13;
    }
    v10 = *((_QWORD *)v6 + 1);
    if ( (!v10 || v9 != *(HWND **)(v10 + 24)) && v9 != *((HWND **)v6 + 13) )
    {
LABEL_11:
      if ( v9[13] )
      {
        v11 = gaFlags - 1;
        if ( v11 )
        {
          v13 = v11 - 1;
          if ( v13 )
          {
            v16 = v13 - 1;
            if ( v16 )
            {
              if ( v16 == 1 )
              {
                while ( 1 )
                {
                  v5 = (HWND *)v9[13];
                  if ( !v5 )
                  {
                    break;
                  }
                  DesktopWindow = GetDesktopWindow((__int64)v9);
                  if ( v5 == (HWND *)DesktopWindow )
                  {
                    break;
                  }
                  v6 = v9[3];
                  v19 = 0LL;
                  if ( v6 )
                  {
                    v19 = (HWND *)*((_QWORD *)v6 + 13);
                  }
                  if ( v9 == v19 )
                  {
                    break;
                  }
                  v9 = v5;
                }
              }
            }
            else
            {
              while ( 1 )
              {
                Parent = GetParent(v9);
                if ( !Parent )
                {
                  break;
                }
                v9 = (HWND *)Parent;
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v14 = v9[3];
              v5 = 0LL;
              if ( v14 )
              {
                v15 = *((_QWORD *)v14 + 1);
                if ( v15 )
                {
                  v5 = *(HWND **)(v15 + 24);
                }
              }
              v6 = v9[13];
              if ( v6 == (HWND)v5 )
              {
                break;
              }
              v5 = 0LL;
              if ( v14 )
              {
                v5 = (HWND *)*((_QWORD *)v14 + 13);
              }
              if ( v6 == (HWND)v5 )
              {
                break;
              }
              v9 = (HWND *)v9[13];
            }
          }
        }
        else
        {
          v9 = (HWND *)v9[13];
        }
        if ( v9 )
        {
          goto LABEL_12;
        }
      }
    }
  }
LABEL_13:
  UserSessionSwitchLeaveCrit(v6, v5, v9, v7);
  return v8;
}
