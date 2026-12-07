/*
 * XREFs of ?ReadStringArray@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$KArray@V?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@$00@Rtl@@@Z
 * Callers:
 *     ndisBlowStringListIntoAtoms
 * Callees:
 *     ??1KRegKey@@QEAA@XZ
 *     ?OpenPropertyKey@NetSetupPropertyBag@@AEAAJAEBU_NETSETUPPROPKEY@@AEAVKRegKey@@@Z
 *     ?resize@?$KArray@V?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K@Z
 *     KRegKey::QueryValueMultisz__lambda_c8f07734eb94a31c9886b9ad420b8d4d___lambda_90693e01559ab5daa9d90de50bdb401e___
 *     netsetupIsImpliedProperty
 */

__int64 __fastcall NetSetupPropertyBag::ReadStringArray(void ***a1, const struct _NETSETUPPROPKEY *a2, __int64 a3)
{
  unsigned int v4; // ebx
  unsigned int v6; // r10d
  unsigned int v8; // edi
  UNICODE_STRING v9; // [rsp+30h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  Handle = 0LL;
  v6 = NetSetupPropertyBag::OpenPropertyKey(a1, a2, (struct KRegKey *)&Handle);
  if ( v6 == -1073741772 )
  {
    if ( netsetupIsImpliedProperty((__int64)a2) )
    {
      Rtl::KArray<wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>,1>::resize(a3, 0LL);
LABEL_6:
      KRegKey::~KRegKey((KRegKey *)&Handle);
      return v4;
    }
LABEL_5:
    v4 = v6;
    goto LABEL_6;
  }
  if ( v6 )
  {
    goto LABEL_5;
  }
  v9 = 0LL;
  v8 = KRegKey::QueryValueMultisz__lambda_c8f07734eb94a31c9886b9ad420b8d4d___lambda_90693e01559ab5daa9d90de50bdb401e___(
         &Handle,
         &v9,
         a3,
         a3);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v8;
}
