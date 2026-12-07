/*
 * XREFs of IppRemoveCompartment
 * Callers:
 *     IpFlcDeleteInterface
 *     IppCleanupCompartmentManager
 * Callees:
 *     IppDereferenceCompartment
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

__int64 __fastcall IppRemoveCompartment(_QWORD *Context)
{
  __int64 v1; // rdx
  char *v2; // rax
  __int64 v3; // r8
  char **v5; // rcx

  v1 = Context[5];
  v2 = (char *)(Context + 6);
  v3 = Context[6];
  if ( *(_QWORD **)(v3 + 8) != Context + 6 || (v5 = (char **)Context[7], *v5 != v2) )
  {
    __fastfail(3u);
  }
  *v5 = (char *)v3;
  *(_QWORD *)(v3 + 8) = v5;
  --*(_DWORD *)(v1 + 19832);
  *((_BYTE *)Context + 64) |= 1u;
  if ( (unk_1C0222703 & 0x10) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_COMPARTMENT_DELETION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)Context,
      *(_WORD *)(Context[5] + 28LL),
      0,
      0);
  }
  return IppDereferenceCompartment(Context);
}
