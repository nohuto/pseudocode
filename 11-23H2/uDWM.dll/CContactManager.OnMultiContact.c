/*
 * XREFs of ?OnMultiContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_NATURALINPUTMULTICONTACT@@@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?ProcessPenContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4DIGITIZER_CONTACT_TYPE@@K_K@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4DIGITIZER_CONTACT_TYPE@@K_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactManager::OnMultiContact(
        CContactManager *this,
        const struct MILCMD_DWM_REDIRECTION_NATURALINPUTMULTICONTACT *a2)
{
  __int64 v4; // r9
  __int64 v5; // rdx
  unsigned int v6; // edi
  unsigned int v7; // esi
  __int64 v8; // r8
  int v9; // ecx
  struct tagRECT *v10; // r9
  _RTL_CRITICAL_SECTION *v12; // [rsp+40h] [rbp-38h] BYREF
  _DWORD v13[4]; // [rsp+48h] [rbp-30h] BYREF

  v12 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v5 = *((unsigned int *)a2 + 1);
  if ( (unsigned int)(v5 - 1) > 0x7E )
  {
    v6 = -2147024809;
  }
  else if ( *((_DWORD *)a2 + 2) == 40 * v5 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      v8 = *((_QWORD *)a2 + 5 * v7 + 3);
      if ( *((_DWORD *)a2 + 10 * v7 + 12) == 1 )
      {
        if ( *((_BYTE *)this + 324) )
        {
          v9 = *((_DWORD *)a2 + 10 * v7 + 7);
          v13[1] = v9 - 25;
          v13[3] = v9 + 25;
          v13[0] = v8 - 25;
          v13[2] = v8 + 25;
          v10 = (struct tagRECT *)v13;
        }
        else
        {
          v10 = (struct tagRECT *)((char *)a2 + 40 * v7 + 32);
        }
        CContactManager::ProcessTouchContact(
          (__int64)this,
          *((_DWORD *)a2 + 10 * v7 + 5),
          (struct tagPOINT)v8,
          v10,
          *((_DWORD *)a2 + 10 * v7 + 13),
          *((_DWORD *)a2 + 10 * v7 + 14),
          *(_QWORD *)((char *)a2 + 12));
      }
      else
      {
        CContactManager::ProcessPenContact(
          (__int64)this,
          *((_DWORD *)a2 + 10 * v7 + 5),
          v8,
          v4,
          *((_DWORD *)a2 + 10 * v7 + 13),
          *((_DWORD *)a2 + 10 * v7 + 14),
          *(_QWORD *)((char *)a2 + 12));
      }
      ++v7;
    }
    while ( v7 < *((_DWORD *)a2 + 1) );
  }
  else
  {
    v6 = -2147024872;
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v12);
  return v6;
}
