/*
 * XREFs of RtlpSetMachineBit
 * Callers:
 *     RtlGetImageFileMachines
 * Callees:
 *     <none>
 */

void __fastcall RtlpSetMachineBit(IMAGE_FILE_MACHINES *a1, unsigned __int16 a2)
{
  switch ( a2 )
  {
    case 0x14Cu:
      a1->Value |= 1u;
      break;
    case 0x1C4u:
      a1->Value |= 4u;
      break;
    case 0x8664u:
      a1->Value |= 2u;
      break;
    case 0xAA64u:
      a1->Value |= 8u;
      break;
  }
}
