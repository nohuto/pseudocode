/*
 * XREFs of NdkpiBind @ 0x1C01BAF20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C01478AC (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppppxq_EtwWriteTransfer @ 0x1C01B9EA8 (McTemplateK0pppppxq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiBind(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  unsigned int v11; // eax
  unsigned int v12; // edi
  __int64 v14; // [rsp+28h] [rbp-80h]
  GUID v16; // [rsp+50h] [rbp-58h] BYREF

  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a2;
    McTemplateK0pppppxq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v16, a1, a2, a3, a4, a5, a6, a7);
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, __int64, int))(*(_QWORD *)(a1 + 16)
                                                                                             + 40LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7);
  v12 = v11;
  if ( v11 && dword_1C02117B4 && (byte_1C0219087 & 0x20) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    LODWORD(v14) = v11;
    *(_QWORD *)&v16.Data1 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      &v16,
      a1,
      a2,
      v14);
  }
  return v12;
}
