/*
 * XREFs of ?xxxWindowSizeStartingHandler@CallShell@@YAXPEAUtagWND@@H@Z
 * Callers:
 *     ?xxxQueryShellForSizeCooperation@@YAXPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     __security_check_cookie
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_Dq
 */

void __fastcall CallShell::xxxWindowSizeStartingHandler(CallShell *this, struct tagWND *a2)
{
  __int64 v2; // rdi
  int v3; // ebx
  char v5; // r8
  unsigned __int16 v6; // dx
  unsigned __int16 v7; // ax
  __int64 v8; // rdx
  int v9; // r9d
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // [rsp+20h] [rbp-B8h]
  __int64 v13; // [rsp+50h] [rbp-88h] BYREF
  int v14; // [rsp+58h] [rbp-80h]
  _BYTE v15[16]; // [rsp+60h] [rbp-78h] BYREF
  int v16; // [rsp+70h] [rbp-68h]
  int v17; // [rsp+74h] [rbp-64h]
  int v18; // [rsp+78h] [rbp-60h]
  char v19[68]; // [rsp+7Ch] [rbp-5Ch]

  v2 = *((_QWORD *)this + 2);
  v3 = (int)a2;
  memset_0(&v13, 0, 0x68uLL);
  v13 = *(_QWORD *)this;
  v14 = 2;
  v16 = v3;
  v5 = *(_BYTE *)(*(_QWORD *)(v2 + 440) + 240LL);
  v6 = (4 * (v5 & 1)) | 1;
  if ( (v5 & 0x10) == 0 )
  {
    v6 = 4 * (v5 & 1);
  }
  v7 = v6 | 2;
  if ( (v5 & 4) == 0 )
  {
    v7 = v6;
  }
  v8 = *((_QWORD *)this + 5) + 88LL;
  v17 = v7;
  TransformRectBetweenCoordinateSpaces((__int64)v15, v8, *(_QWORD *)(*(_QWORD *)(v2 + 464) + 328LL), (__int64)this);
  if ( (unsigned int)anonymous_namespace_::xxxCallIAMWindowManagementHandler((__int64)&v13, 0) )
  {
    v10 = *(_QWORD *)(*((_QWORD *)this + 2) + 680LL);
    if ( v10 )
    {
      v11 = v18;
      *(_DWORD *)(v10 + 324) = *(_DWORD *)v19;
      *(_DWORD *)(v10 + 320) = v11;
      LOBYTE(v9) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                && WPP_GLOBAL_Control->Level >= 4u;
      if ( (_BYTE)v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_Dq(
          WPP_GLOBAL_Control->Logger,
          v9,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          v9,
          v12,
          1u,
          0x19u,
          (LPGUID)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
          v19[0]);
      }
    }
  }
}
