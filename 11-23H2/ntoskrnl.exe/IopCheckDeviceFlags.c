/*
 * XREFs of IopCheckDeviceFlags
 * Callers:
 *     IoBuildPoDeviceNotifyList
 * Callees:
 *     IoGetLowerDeviceObjectWithTag
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

char __fastcall IopCheckDeviceFlags(__int64 a1, int a2)
{
  struct _DEVICE_OBJECT *v2; // rdi
  char v4; // si
  struct _DEVICE_OBJECT *LowerDeviceObjectWithTag; // rbx

  v2 = *(struct _DEVICE_OBJECT **)(a1 + 48);
  v4 = 0;
  ObfReferenceObjectWithTag(v2, 'pPoP');
  if ( v2 )
  {
    while ( (a2 & v2->Flags) == 0 )
    {
      LowerDeviceObjectWithTag = (struct _DEVICE_OBJECT *)IoGetLowerDeviceObjectWithTag(v2, 0x70506F50u);
      ObfDereferenceObjectWithTag(v2, 'pPoP');
      v2 = LowerDeviceObjectWithTag;
      if ( !LowerDeviceObjectWithTag )
      {
        return v4;
      }
    }
    v4 = 1;
    ObfDereferenceObjectWithTag(v2, 'pPoP');
  }
  return v4;
}
