/*
 * XREFs of ?AddPages@CBurnAudioCDExtension@@UEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x18025CB00
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreatePropPageFromInfo@@YAPEAU_PSP@@PEBUCDBURN_WIZPAGE@@_J@Z @ 0x1802636C8 (-_CreatePropPageFromInfo@@YAPEAU_PSP@@PEBUCDBURN_WIZPAGE@@_J@Z.c)
 */

__int64 __fastcall CBurnAudioCDExtension::AddPages(
        CBurnAudioCDExtension *this,
        struct _PSP **a2,
        int a3,
        unsigned int *a4)
{
  struct _PSP *PropPageFromInfo; // rax
  _DWORD v10[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall *v11)(HWND, unsigned int, unsigned __int64, __int64); // [rsp+28h] [rbp-10h]

  *a4 = 0;
  v10[0] = 1129;
  v10[1] = 12608;
  v11 = CBurnAudioCDExtension::s_MusicDlgProc;
  PropPageFromInfo = _CreatePropPageFromInfo((const struct CDBURN_WIZPAGE *)v10, (__int64)this - 32);
  *((_QWORD *)this + 5) = PropPageFromInfo;
  if ( a3 )
  {
    *a2 = PropPageFromInfo;
    *a4 = 1;
  }
  return 0LL;
}
