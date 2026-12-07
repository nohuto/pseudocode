/*
 * XREFs of ?xxxArrangementInfoHandler@CallShell@@YA_NPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@PEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 * Callers:
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 * Callees:
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_dds
 */

bool __fastcall CallShell::xxxArrangementInfoHandler(__int64 a1, int a2, __int64 *a3)
{
  __int64 v6; // r9
  __int64 v7; // rax
  char v8; // r8
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // ax
  const char *v11; // rax
  int v13; // [rsp+20h] [rbp-48h]
  int v14; // [rsp+28h] [rbp-40h]
  int v15; // [rsp+38h] [rbp-30h]

  memset_0(a3, 0, 0x68uLL);
  v6 = **(_QWORD **)(a1 + 16);
  *a3 = v6;
  LOWORD(v6) = 1;
  v7 = *(_QWORD *)(a1 + 268);
  *((_DWORD *)a3 + 8) = 0;
  *((_DWORD *)a3 + 13) = 0;
  *((_DWORD *)a3 + 18) = 0;
  a3[10] = 0LL;
  a3[2] = v7;
  *((_DWORD *)a3 + 7) = *(_DWORD *)(gptiCurrent + 1296LL);
  v8 = *(_BYTE *)(*(_QWORD *)(gptiCurrent + 440LL) + 240LL);
  v9 = (4 * (v8 & 1)) | 1;
  if ( (v8 & 0x10) == 0 )
  {
    v9 = 4 * (v8 & 1);
  }
  v10 = v9 | 2;
  if ( (v8 & 4) == 0 )
  {
    v10 = v9;
  }
  *((_DWORD *)a3 + 6) = v10;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    LOBYTE(v6) = 0;
  }
  if ( (_BYTE)v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = "global";
    if ( a2 )
    {
      v11 = "custom";
    }
    WPP_RECORDER_AND_TRACE_SF_dds(
      WPP_GLOBAL_Control->Logger,
      v6,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      v6,
      v13,
      v14,
      0x18u,
      v15,
      *(_DWORD *)(a1 + 268),
      *(_DWORD *)(a1 + 272),
      v11);
  }
  return (unsigned int)anonymous_namespace_::xxxCallIAMWindowManagementHandler((__int64)a3, a2) != 0;
}
