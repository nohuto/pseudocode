/*
 * XREFs of ?GetDriveFlags@CMtPtLocal@@UEAAHXZ @ 0x1803C10D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::GetDriveFlags(CMtPtLocal *this)
{
  unsigned int v1; // ebx
  const WCHAR *v3; // rdx
  DWORD pcbData[4]; // [rsp+40h] [rbp-C8h] BYREF
  _WORD pvData[80]; // [rsp+50h] [rbp-B8h] BYREF

  v1 = 0;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 400LL))(this) )
    {
      v1 = 128;
      v3 = L"AudioCD\\shell";
    }
    else
    {
      if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 416LL))(this) )
        goto LABEL_10;
      v1 = 0x4000;
      v3 = L"DVD\\shell";
    }
    pcbData[0] = 160;
    pvData[0] = 0;
    if ( !SHRegGetValueW(HKEY_CLASSES_ROOT, v3, 0LL, 2, 0LL, pvData, pcbData) && pvData[0] )
      v1 |= 0x100u;
  }
  else
  {
    v1 = 1024;
  }
LABEL_10:
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 536LL))(this) )
    v1 |= 0x140u;
  return v1;
}
