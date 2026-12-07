/*
 * XREFs of ?FxUsbFindDescriptorType@@YAPEAU_USB_COMMON_DESCRIPTOR@@PEAX_K0J@Z
 * Callers:
 *     ?CreateInterfaces@FxUsbDevice@@QEAAJXZ
 *     ?CreateSettings@FxUsbInterface@@QEAAJXZ
 *     ?FxUsbParseConfigurationDescriptor@@YAPEAU_USB_INTERFACE_DESCRIPTOR@@PEAU_USB_CONFIGURATION_DESCRIPTOR@@EE@Z
 *     ?FxUsbValidateDescriptorType@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_USB_CONFIGURATION_DESCRIPTOR@@PEAX2J_KW4FxUsbValidateDescriptorOp@@K@Z
 * Callees:
 *     <none>
 */

_USB_COMMON_DESCRIPTOR *__fastcall FxUsbFindDescriptorType(
        char *Buffer,
        unsigned __int64 BufferLength,
        unsigned __int8 *Start,
        int DescriptorType)
{
  while ( 1 )
  {
    if ( Start >= (unsigned __int8 *)&Buffer[BufferLength] )
    {
      return 0LL;
    }
    if ( Start[1] == DescriptorType )
    {
      break;
    }
    Start += *Start;
  }
  return (_USB_COMMON_DESCRIPTOR *)Start;
}
