/*
 * XREFs of ?ReadNetworkInterfaceV2@BindRegistry@Ndis@@YAJAEAVKRegKey@@0AEAUNdisNetworkInterfacePersistedState@@@Z
 * Callers:
 *     ?ndisLoadNetworkInterfaceFromPersistedState@@YAJAEBU_GUID@@AEAVKRegKey@@1@Z
 *     ndisIfUpdateIfBlockFromPersistedState
 * Callees:
 *     ?ndisIfReadNetworkGuidFromKey@@YAJAEAVKRegKey@@PEAU_GUID@@@Z
 *     ?ReadBoolean@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_N@Z
 *     ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?ReadUint32@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAI@Z
 *     ?ReadUint64@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_K@Z
 *     KRegKey::QueryValueBlob__lambda_7ae2c69980d7c12487bdb6204f64cd37___
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Sd
 */

__int64 __fastcall Ndis::BindRegistry::ReadNetworkInterfaceV2(
        struct KRegKey *this,
        struct KRegKey *a2,
        struct KRegKey *a3,
        struct NdisNetworkInterfacePersistedState *a4)
{
  __int64 result; // rax
  unsigned int v8; // ebx
  unsigned int Uint64; // esi
  const wchar_t *v10; // r10
  __int64 v11; // rcx
  const char *v12; // rax
  const wchar_t *v13; // rax
  __int64 v14; // rcx
  int Uint32; // eax
  unsigned __int16 v16; // r9
  bool v17; // zf
  UNICODE_STRING v18; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+90h] [rbp+40h] BYREF
  struct KRegKey *v20; // [rsp+A0h] [rbp+50h] BYREF

  v20 = this;
  result = NetSetupPropertyBag::ReadString((void ***)&v20, (const struct _NETSETUPPROPKEY *)&unk_1C00DA398, &a3->m_ptr);
  v8 = 0;
  if ( (int)result < 0 )
  {
    return result;
  }
  result = NetSetupPropertyBag::ReadString(
             (void ***)&v20,
             (const struct _NETSETUPPROPKEY *)&unk_1C00DA428,
             &a3[1].m_ptr);
  if ( (int)result < 0 )
  {
    return result;
  }
  v19 = 0;
  Uint64 = NetSetupPropertyBag::ReadUint32((void ***)&v20, (const struct _NETSETUPPROPKEY *)&unk_1C00DA350, &v19);
  if ( (Uint64 & 0x80000000) != 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return Uint64;
    }
    v16 = 19;
LABEL_47:
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      v16,
      (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
      Uint64);
    return Uint64;
  }
  LOWORD(a3[2].m_ptr) = v19;
  Uint64 = NetSetupPropertyBag::ReadUint64(
             (void ***)&v20,
             (const struct _NETSETUPPROPKEY *)&unk_1C00DA3C8,
             (unsigned __int64 *)&a3[3]);
  if ( (Uint64 & 0x80000000) != 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return Uint64;
    }
    v16 = 20;
    goto LABEL_47;
  }
  if ( (int)NetSetupPropertyBag::ReadUint32(
              (void ***)&v20,
              (const struct _NETSETUPPROPKEY *)&unk_1C00DA440,
              (unsigned int *)&a3[7]) < 0 )
  {
    LODWORD(a3[7].m_ptr) = 0;
  }
  if ( (int)NetSetupPropertyBag::ReadUint32(
              (void ***)&v20,
              (const struct _NETSETUPPROPKEY *)&unk_1C00DA3F8,
              (unsigned int *)&a3[7].m_ptr + 1) < 0 )
  {
    HIDWORD(a3[7].m_ptr) = 0;
  }
  result = NetSetupPropertyBag::ReadBoolean(
             (void ***)&v20,
             (const struct _NETSETUPPROPKEY *)&unk_1C00DA338,
             (bool *)&a3[16].m_ptr + 5);
  if ( (int)result >= 0 )
  {
    result = NetSetupPropertyBag::ReadBoolean(
               (void ***)&v20,
               (const struct _NETSETUPPROPKEY *)&unk_1C00DA320,
               (bool *)&a3[16].m_ptr + 4);
    if ( (int)result >= 0 )
    {
      result = NetSetupPropertyBag::ReadUint32(
                 (void ***)&v20,
                 (const struct _NETSETUPPROPKEY *)&unk_1C00DA3E0,
                 (unsigned int *)&a3[4]);
      if ( (_DWORD)result == -1073741772 )
      {
        LODWORD(a3[4].m_ptr) = 0;
      }
      else if ( (_DWORD)result )
      {
        return result;
      }
      LOWORD(a3[2].m_ptr) = v19;
      HIDWORD(a3[6].m_ptr) = 0;
      result = ndisIfReadNetworkGuidFromKey(this, (struct _GUID *)((char *)&a3[4].m_ptr + 4));
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( a2->m_ptr )
      {
        LOWORD(a3[8].m_ptr) = 0;
        v10 = (const wchar_t *)L"CurrentAddress";
        v11 = 0x7FFFLL;
        v18 = 0LL;
        v12 = L"CurrentAddress";
        do
        {
          if ( !*(_WORD *)v12 )
          {
            break;
          }
          v12 += 2;
          --v11;
        }
        while ( v11 );
        Uint64 = v11 == 0 ? 0xC000000D : 0;
        if ( v11 )
        {
          v18.Buffer = (wchar_t *)L"CurrentAddress";
          v18.Length = 2 * (0x7FFF - v11);
          v18.MaximumLength = v18.Length + 2;
          Uint64 = KRegKey::QueryValueBlob__lambda_7ae2c69980d7c12487bdb6204f64cd37___(&a2->m_ptr, &v18, &a3[8]);
          v10 = (const wchar_t *)L"CurrentAddress";
        }
        if ( (int)(Uint64 + 0x80000000) >= 0 && Uint64 != -1073741772 )
        {
          v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED == (_QWORD)&WPP_RECORDER_INITIALIZED;
          goto LABEL_53;
        }
        v10 = L"PermanentAddress";
        WORD1(a3[12].m_ptr) = 0;
        v18 = 0LL;
        v13 = L"PermanentAddress";
        v14 = 0x7FFFLL;
        do
        {
          if ( !*v13 )
          {
            break;
          }
          ++v13;
          --v14;
        }
        while ( v14 );
        Uint64 = v14 == 0 ? 0xC000000D : 0;
        if ( v14 )
        {
          v18.Buffer = L"PermanentAddress";
          v18.Length = 2 * (0x7FFF - v14);
          v18.MaximumLength = v18.Length + 2;
          Uint64 = KRegKey::QueryValueBlob__lambda_7ae2c69980d7c12487bdb6204f64cd37___(
                     &a2->m_ptr,
                     &v18,
                     (_WORD *)&a3[12].m_ptr + 1);
          v10 = L"PermanentAddress";
        }
        if ( ((Uint64 + 0x80000000) & 0x80000000) == 0 && Uint64 != -1073741772 )
        {
          v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED == (_QWORD)&WPP_RECORDER_INITIALIZED;
LABEL_53:
          if ( !v17 )
          {
            WPP_RECORDER_SF_Sd(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x16u,
              0x12u,
              (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
              v10,
              Uint64);
          }
          return Uint64;
        }
      }
      BYTE6(a3[16].m_ptr) = 1;
      result = NetSetupPropertyBag::ReadBoolean(
                 (void ***)&v20,
                 (const struct _NETSETUPPROPKEY *)&unk_1C00DA380,
                 (bool *)&a3[16].m_ptr + 7);
      if ( (_DWORD)result == -1073741772 )
      {
        BYTE6(a3[16].m_ptr) = 0;
      }
      else if ( (int)result < 0 )
      {
        return result;
      }
      result = NetSetupPropertyBag::ReadUint32(
                 (void ***)&v20,
                 (const struct _NETSETUPPROPKEY *)&unk_1C00DA410,
                 (unsigned int *)&a3[17]);
      if ( (_DWORD)result == -1073741772 )
      {
        BYTE6(a3[16].m_ptr) = 0;
      }
      else if ( (int)result < 0 )
      {
        return result;
      }
      result = NetSetupPropertyBag::ReadUint32(
                 (void ***)&v20,
                 (const struct _NETSETUPPROPKEY *)&unk_1C00DA3B0,
                 (unsigned int *)&a3[17].m_ptr + 1);
      if ( (_DWORD)result == -1073741772 )
      {
        BYTE6(a3[16].m_ptr) = 0;
      }
      else if ( (int)result < 0 )
      {
        return result;
      }
      Uint32 = NetSetupPropertyBag::ReadUint32(
                 (void ***)&v20,
                 (const struct _NETSETUPPROPKEY *)&unk_1C00DA368,
                 (unsigned int *)&a3[18]);
      if ( Uint32 == -1073741772 )
      {
        BYTE6(a3[16].m_ptr) = 0;
        return 0LL;
      }
      else
      {
        if ( Uint32 < 0 )
        {
          return (unsigned int)Uint32;
        }
        return v8;
      }
    }
  }
  return result;
}
