/*
 * XREFs of AlpcGetMessageAttribute
 * Callers:
 *     <none>
 * Callees:
 *     AlpcGetHeaderSize
 */

PVOID AlpcGetMessageAttribute(PALPC_MESSAGE_ATTRIBUTES Buffer, ULONG AttributeFlag)
{
  if ( (AttributeFlag & Buffer->AllocatedAttributes) == 0 || ((AttributeFlag - 1) & AttributeFlag) != 0 )
  {
    return 0LL;
  }
  else
  {
    return (char *)Buffer + AlpcGetHeaderSize(Buffer->AllocatedAttributes & (-2 * AttributeFlag));
  }
}
