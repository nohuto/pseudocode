/*
 * XREFs of ndisLoadNamedFilterAltitudes
 * Callers:
 *     ndisEnsureBindingInfoLoaded
 * Callees:
 *     ??1KRegKey@@QEAA@XZ
 *     ?append@?$KArray@PEAU_KStringAtom@Rtl@@$00@Rtl@@QEAA_NAEBQEAU_KStringAtom@2@@Z
 *     ?GetAtom@?$KStringAtomTableBase@$00@Rtl@@QEAAPEAU_KStringAtom@2@PEB_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     __security_check_cookie
 *     KRegKey::QueryValueMultisz__lambda_145828208f54867cbf19e2ec96475ca0___lambda_669a078cee999b45033530b9c5ed1c6f____0
 */

__int64 ndisLoadNamedFilterAltitudes()
{
  unsigned int v0; // ebx
  unsigned int v1; // eax
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int8 **v6; // rdi
  HANDLE Handle; // [rsp+30h] [rbp-228h] BYREF
  char *Atom; // [rsp+38h] [rbp-220h] BYREF
  wchar_t Dst[256]; // [rsp+40h] [rbp-218h] BYREF

  v0 = 0;
  Handle = 0LL;
  wcscpy_s(Dst, 0x100uLL, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NetworkSetup2\\Parameters");
  v1 = KRegKey::Open((KRegKey *)&Handle, 1u, Dst, 0LL);
  if ( v1 == -1073741772 )
  {
    goto LABEL_5;
  }
  if ( v1
    || (LOBYTE(v4) = 0,
        LOBYTE(v3) = 0,
        (v1 = KRegKey::QueryValueMultisz__lambda_145828208f54867cbf19e2ec96475ca0___lambda_669a078cee999b45033530b9c5ed1c6f____0(
                &Handle,
                v2,
                v3,
                v4)) != 0) )
  {
    v0 = v1;
LABEL_5:
    KRegKey::~KRegKey((KRegKey *)&Handle);
    return v0;
  }
  v6 = (unsigned __int8 **)&off_1C00D7ED0;
  do
  {
    Atom = Rtl::KStringAtomTableBase<1>::GetAtom((__int64)qword_1C00F5730, *v6);
    if ( !Atom || !Rtl::KArray<Rtl::_KStringAtom *,1>::append((__int64)qword_1C00F5730 + 72, &Atom) )
    {
      KRegKey::~KRegKey((KRegKey *)&Handle);
      return 3221225626LL;
    }
    ++v6;
  }
  while ( v6 != (unsigned __int8 **)&DriverServiceName );
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return 0LL;
}
