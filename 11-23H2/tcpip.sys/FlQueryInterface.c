/*
 * XREFs of FlQueryInterface
 * Callers:
 *     <none>
 * Callees:
 *     FlpGetInterfaceActivity
 *     FlpNdisQueryInterfaceApi
 *     FlpNdisRequestUnderReference
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

__int64 __fastcall FlQueryInterface(__int64 *a1)
{
  __int64 v1; // rbp
  unsigned int v3; // edi
  __int64 v4; // r14
  int v5; // ecx
  _EX_RUNDOWN_REF_CACHE_AWARE *v6; // rcx
  int v7; // r15d
  __int64 v8; // r12
  int v9; // r13d
  int v11; // ecx
  unsigned int InterfaceActivity; // eax
  int v13; // [rsp+80h] [rbp+8h] BYREF
  int v14; // [rsp+88h] [rbp+10h]

  v1 = *a1;
  v3 = -1073741637;
  v4 = *(_QWORD *)(*a1 + 48);
  if ( *a1 == *(_QWORD *)(v4 + 208) )
  {
    v5 = *((_DWORD *)a1 + 3) - 7;
    if ( v5 )
    {
      v11 = v5 - 7;
      if ( v11 )
      {
        if ( v11 != 1 )
        {
          goto LABEL_6;
        }
        InterfaceActivity = FlpGetInterfaceActivity(a1);
      }
      else
      {
        InterfaceActivity = FlpNdisQueryInterfaceApi(a1);
      }
      v3 = InterfaceActivity;
      goto LABEL_6;
    }
    v13 = 0;
    v3 = -1073741738;
    v6 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(v4 + 88);
    v7 = *((_DWORD *)a1 + 8);
    v8 = a1[3];
    v9 = *((_DWORD *)a1 + 4);
    v14 = *((_DWORD *)a1 + 2);
    if ( ExAcquireRundownProtectionCacheAwareEx(v6, 1u) )
    {
      v3 = FlpNdisRequestUnderReference(v4, v14, 0, v9, v8, v7, &v13);
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 88), 1u);
      if ( v3 == -1073741789 )
      {
        *((_DWORD *)a1 + 8) = v13;
      }
    }
  }
LABEL_6:
  if ( (unk_1C0222702 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_INTERFACE_MGMT,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(*(_QWORD *)(v1 + 48) + 952LL),
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 48) + 32LL) + 92LL),
      *((_DWORD *)a1 + 3),
      v3);
  }
  return v3;
}
