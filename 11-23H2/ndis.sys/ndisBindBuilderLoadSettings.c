/*
 * XREFs of ndisBindBuilderLoadSettings
 * Callers:
 *     ?ndisBindBuilderInitialize@@YAJXZ
 * Callees:
 *     ??1?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAA@XZ
 *     ??1KRegKey@@QEAA@XZ
 *     ?GetAtom@?$KStringAtomTableBase@$00@Rtl@@QEAAPEAU_KStringAtom@2@PEB_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     ?QueryValueBoolean@KRegKey@@QEAAJPEB_WPEAEW4BooleanDisposition@1@@Z
 *     ?QueryValueString@KRegKey@@QEAAJPEB_WAEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 */

__int64 __fastcall ndisBindBuilderLoadSettings(void *a1)
{
  _BYTE *v1; // rbx
  unsigned int v2; // edi
  unsigned int ValueBoolean; // eax
  bool v4; // zf
  unsigned int v5; // eax
  PVOID v6; // rbx
  unsigned int v7; // esi
  char *Atom; // rax
  PVOID P; // [rsp+40h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp+28h] BYREF

  P = a1;
  v1 = qword_1C00F5730;
  v2 = 0;
  Handle = 0LL;
  ValueBoolean = KRegKey::Open(
                   (KRegKey *)&Handle,
                   1u,
                   L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NetworkSetup2\\Parameters",
                   0LL);
  if ( ValueBoolean == -1073741772 )
  {
    goto LABEL_16;
  }
  if ( ValueBoolean
    || (LOBYTE(P) = 0,
        (ValueBoolean = KRegKey::QueryValueBoolean(
                          (KRegKey *)&Handle,
                          (wchar_t *)L"StateSeparatedRegistryLayout",
                          (unsigned __int8 *)&P,
                          DefaultToFalse)) != 0)
    || (v1[96] = (_BYTE)P != 0,
        (ValueBoolean = KRegKey::QueryValueBoolean(
                          (KRegKey *)&Handle,
                          (wchar_t *)L"DoNotWriteBindingsToRegistry",
                          (unsigned __int8 *)&P,
                          DefaultToFalse)) != 0) )
  {
    v2 = ValueBoolean;
LABEL_16:
    KRegKey::~KRegKey((KRegKey *)&Handle);
    return v2;
  }
  v4 = (_BYTE)P == 0;
  P = 0LL;
  v1[97] = !v4;
  v5 = KRegKey::QueryValueString(&Handle, L"UpperRangeReplacementToken", &P);
  v6 = P;
  v7 = v5;
  if ( v5 == -1073741772 )
  {
    *((_QWORD *)qword_1C00F5730 + 11) = 0LL;
    goto LABEL_7;
  }
  if ( v5 )
  {
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::~unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>(&P);
    KRegKey::~KRegKey((KRegKey *)&Handle);
    return v7;
  }
  Atom = Rtl::KStringAtomTableBase<1>::GetAtom((__int64)qword_1C00F5730, *((unsigned __int8 **)P + 1));
  *((_QWORD *)qword_1C00F5730 + 11) = Atom;
  if ( !Atom )
  {
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::~unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>(&P);
    v2 = -1073741670;
    goto LABEL_16;
  }
LABEL_7:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'rtSK');
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return 0LL;
}
