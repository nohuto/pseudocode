/*
 * XREFs of ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x18059E550
 * Callers:
 *     ?_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18059E40C (-_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x18059DCAC (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x18059E3C8 (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

_BOOL8 __fastcall CMultiComplete::_OnSearchComplete(CMultiComplete *this, struct MCSEARCHRESULTS *a2, __int64 a3)
{
  int v3; // ebx
  struct _DSA *v6; // rcx
  __int64 v7; // rax
  _DWORD *v8; // rax
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3;
  if ( (int)a3 >= 0 && *((_DWORD *)a2 + 2) == *((_DWORD *)this + 26) )
  {
    v6 = (struct _DSA *)*((_QWORD *)this + 25);
    if ( v6 )
    {
      DSA_Destroy(v6);
      *((_QWORD *)this + 25) = 0LL;
    }
    v7 = *(_QWORD *)a2;
    v3 = 1;
    *(_QWORD *)a2 = 0LL;
    *((_QWORD *)this + 25) = v7;
    *((_DWORD *)this + 52) = *((_DWORD *)a2 + 2);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)v6,
        &Properties_MultiComplete_Match_Stop,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v10);
    v8 = (_DWORD *)*((_QWORD *)this + 25);
    if ( !v8 || !*v8 )
      goto LABEL_11;
    v3 = CMultiComplete::_EnsurePopup(this);
  }
  if ( v3 )
LABEL_11:
    CMultiComplete::_HidePopup(this);
  return v3 >= 0;
}
