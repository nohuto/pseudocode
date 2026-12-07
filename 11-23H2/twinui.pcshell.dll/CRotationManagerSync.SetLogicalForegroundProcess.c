/*
 * XREFs of ?SetLogicalForegroundProcess@CRotationManagerSync@@UEAAXPEAUHWND__@@W4WindowType@@PEAUIImmersiveApplicationInternal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplicationInternal@@@Z
 *     ?_SetActiveProcessForRotation@CRotationManagerSync@@AEAAXK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRotationManagerSync::SetLogicalForegroundProcess(__int64 a1, HWND a2, int a3, __int64 a4)
{
  __int64 *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  DWORD v11; // ebp
  DWORD *v12; // rsi
  _BYTE *v13; // rsi
  DWORD dwProcessId; // [rsp+50h] [rbp+18h] BYREF

  if ( a3 == 1 || a4 )
  {
    v8 = (__int64 *)(a1 + 88);
    v9 = *(_QWORD *)(a1 + 88);
    if ( v9 )
    {
      *v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( a3 == 1 )
    {
      dwProcessId = 0;
      GetWindowThreadProcessId(a2, &dwProcessId);
      v11 = dwProcessId;
      if ( dwProcessId == HIDWORD(CApplicationManagerUtility::g_pIAMGlobals[11].Ptr) )
      {
        if ( *(_DWORD *)(a1 + 48) )
        {
          *(_DWORD *)(a1 + 40) = 0;
        }
        else
        {
          v13 = (_BYTE *)(a1 + 32);
          if ( *(_DWORD *)(a1 + 28) || !*v13 )
          {
            *(_DWORD *)(a1 + 28) = 0;
            *v13 = 0;
            if ( !*(_BYTE *)(a1 + 33) )
            {
              SetDisplayAutoRotationPreferences(ORIENTATION_PREFERENCE_NONE);
              *v13 = 1;
            }
          }
        }
      }
      if ( v11 )
      {
        v12 = (DWORD *)(a1 + 36);
        if ( v11 != *(_DWORD *)((*(_DWORD *)(a1 + 48) != 0 ? 0xC : 0) + a1 + 24) )
        {
          if ( !*(_DWORD *)(a1 + 48) )
          {
            CRotationManagerSync::_SetActiveProcessForRotation((CRotationManagerSync *)(a1 - 72), v11, v10);
          }
          if ( !*(_DWORD *)(a1 + 48) )
          {
            v12 = (DWORD *)(a1 + 24);
          }
          *v12 = v11;
        }
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>::operator=(v8, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
    }
  }
}
