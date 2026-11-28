/*
 * XREFs of ?Unregister@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18005F7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180047868 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::Unregister(CImmersiveWindowMessageService *this, int a2)
{
  __int64 v2; // r14
  unsigned __int64 v4; // rsi
  int v5; // ebx
  int v6; // ecx
  signed int CurrentApartmentId; // ebx
  unsigned int v8; // edi
  __int64 *v9; // rdx
  __int64 v10; // rcx
  int v12; // eax
  int v13; // eax
  unsigned int v14; // [rsp+30h] [rbp-268h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-260h]
  signed int v16; // [rsp+40h] [rbp-258h]
  WCHAR Filename[264]; // [rsp+50h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v2 = a2;
  v4 = ((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  v15 = v4;
  v5 = *(_DWORD *)(v4 + 0x2C);
  if ( v5 != 2 )
  {
    v6 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
      goto LABEL_3;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      if ( FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1 )
      {
        `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
        goto LABEL_4;
      }
      v12 = 1;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 1;
    }
    else
    {
      v12 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    }
    if ( v12 != 1 )
      goto LABEL_4;
    if ( v5 == 1 )
    {
      v13 = IsAppCompatModeEnabled(16LL);
      v6 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
      if ( v13 )
        v6 = 2;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = v6;
LABEL_3:
      if ( v6 != 1 )
        goto LABEL_4;
    }
  }
  if ( *(_DWORD *)(v4 + 40) != -3 )
  {
    CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v14);
    if ( CurrentApartmentId >= 0 && v14 != *(_DWORD *)(v4 + 40) )
      CurrentApartmentId = -2147417842;
    if ( CurrentApartmentId < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC8,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
        (const char *)(unsigned int)CurrentApartmentId);
      goto LABEL_5;
    }
  }
LABEL_4:
  CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
LABEL_5:
  v16 = CurrentApartmentId;
  if ( (_DWORD)v2
    && (int)v2 - 1 < *((_DWORD *)this + 28)
    && (v8 = 0, v9 = (__int64 *)(*((_QWORD *)this + 13) + 8 * (v2 - 1)), (v10 = *v9) != 0) )
  {
    if ( (unsigned __int64)(v2 - 1) < *((_QWORD *)this + 14) && v9 )
      *v9 = 0LL;
    --*((_DWORD *)this + 34);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    v8 = -2147024809;
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v8;
}
