/*
 * XREFs of PcipArbiterTraceDumpIoResDesc @ 0x1C0064F94
 * Callers:
 *     PciArbiterTraceDumpAllocationState @ 0x1C00532D8 (PciArbiterTraceDumpAllocationState.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x1C00539F4 (PciArbiterTraceDumpAllocationParameters.c)
 * Callees:
 *     PciArbiterTrace @ 0x1C005357C (PciArbiterTrace.c)
 */

void __fastcall PcipArbiterTraceDumpIoResDesc(__int64 a1, size_t *a2, struct _IO_RESOURCE_DESCRIPTOR *a3, char a4)
{
  ULONGLONG v8; // rax
  const char *v9; // rdx
  ULONGLONG v10; // [rsp+40h] [rbp-18h] BYREF
  ULONGLONG v11[2]; // [rsp+48h] [rbp-10h] BYREF
  ULONGLONG v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0LL;
  v10 = 0LL;
  v11[0] = 0LL;
  v8 = RtlIoDecodeMemIoResource(a3, &v12, v11, &v10);
  v9 = " [Current]";
  if ( !a4 )
    v9 = File;
  PciArbiterTrace(a1, 4uLL, a2, "      0x%llx bytes range with alignment 0x%llx (Type: %d)%s", v8, v12, a3->Type, v9);
  PciArbiterTrace(a1, 4uLL, a2, "        [0x%I64x - 0x%I64x (Flags: 0x%x)]", v11[0], v10, a3->Flags);
}
