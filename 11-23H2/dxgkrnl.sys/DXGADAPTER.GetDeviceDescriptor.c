/*
 * XREFs of ?GetDeviceDescriptor@DXGADAPTER@@QEBAXKPEAG@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?FillInternalAdapterInfo@DXGADAPTER@@QEBAXPEAUDXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN@@@Z
 * Callees:
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 */

void __fastcall DXGADAPTER::GetDeviceDescriptor(DXGADAPTER *this, unsigned int a2, unsigned __int16 *a3)
{
  size_t *v4; // r8

  v4 = (size_t *)*((_QWORD *)this + 217);
  if ( v4 )
  {
    RtlStringCbCopyW(a3, a2, v4);
  }
  else if ( a2 >= 2 )
  {
    if ( a3 )
    {
      *a3 = 0;
    }
  }
}
