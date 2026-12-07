/*
 * XREFs of ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 * Callers:
 *     ?ndisGetFilterAltitude@@YAJAEAVNetSetupPropertyBag@@AEAK@Z
 *     ?ndisReadProtocolById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 *     ?Open@ExecutionContextKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?ReadNetworkInterfaceV2@BindRegistry@Ndis@@YAJAEAVKRegKey@@0AEAUNdisNetworkInterfacePersistedState@@@Z
 *     ndisBindReadFilterDriverSettingsFromV3Registry
 *     ndisIfUpdateIfBlockFromPersistedState
 *     ndisMiniportQueryInterfaceProperty
 * Callees:
 *     ??1KRegKey@@QEAA@XZ
 *     ?Initialize@KString@Rtl@@SAPEAU12@PEBU_UNICODE_STRING@@@Z
 *     ?OpenPropertyKey@NetSetupPropertyBag@@AEAAJAEBU_NETSETUPPROPKEY@@AEAVKRegKey@@@Z
 *     KRegKey::QueryValueBlob__lambda_f1f475d4aaff1d18d6eae9fe5eca1b95___
 *     netsetupIsImpliedProperty
 */

__int64 __fastcall NetSetupPropertyBag::ReadString(void ***a1, const struct _NETSETUPPROPKEY *a2, void **a3)
{
  unsigned int v4; // ebx
  unsigned int v6; // eax
  unsigned int v7; // r10d
  unsigned int v8; // edi
  _WORD *v10; // rax
  __int64 v11; // rdx
  struct Rtl::KString *v12; // rax
  void *v13; // rcx
  struct _UNICODE_STRING v14; // [rsp+20h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp+28h] BYREF

  v4 = 0;
  Handle = 0LL;
  v6 = NetSetupPropertyBag::OpenPropertyKey(a1, a2, (struct KRegKey *)&Handle);
  v7 = v6;
  if ( v6 == -1073741772 )
  {
    if ( netsetupIsImpliedProperty((__int64)a2) )
    {
      v10 = &unk_1C00DA484;
      v14 = 0LL;
      v11 = 0x7FFFLL;
      do
      {
        if ( !*v10 )
        {
          break;
        }
        ++v10;
        --v11;
      }
      while ( v11 );
      if ( v11 )
      {
        v14.Buffer = (wchar_t *)&unk_1C00DA484;
        v14.Length = 2 * (0x7FFF - v11);
        v14.MaximumLength = v14.Length + 2;
        v12 = Rtl::KString::Initialize(&v14);
      }
      else
      {
        v12 = 0LL;
      }
      v13 = *a3;
      *a3 = v12;
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 'rtSK');
      }
      if ( !*a3 )
      {
        v4 = -1073741670;
      }
      goto LABEL_16;
    }
LABEL_18:
    v4 = v7;
LABEL_16:
    KRegKey::~KRegKey((KRegKey *)&Handle);
    return v4;
  }
  if ( v6 )
  {
    goto LABEL_18;
  }
  v14 = 0LL;
  v8 = KRegKey::QueryValueBlob__lambda_f1f475d4aaff1d18d6eae9fe5eca1b95___(&Handle, &v14, a3);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v8;
}
