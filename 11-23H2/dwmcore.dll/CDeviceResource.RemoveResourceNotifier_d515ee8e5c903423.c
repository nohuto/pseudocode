/*
 * XREFs of ?RemoveResourceNotifier@CDeviceResource@@UEAAXPEBVIDeviceResourceNotify@@@Z
 * Callers:
 *     ?RemoveResourceNotifier@CDeviceResource@@$4PPPPPPPM@A@EAAXPEBVIDeviceResourceNotify@@@Z
 *     ?RemoveResourceNotifier@CDeviceResource@@$4PPPPPPPM@BDI@EAAXPEBVIDeviceResourceNotify@@@Z
 *     ?RemoveResourceNotifier@CDeviceResource@@$4PPPPPPPM@BEA@EAAXPEBVIDeviceResourceNotify@@@Z
 *     ?RemoveResourceNotifier@CDeviceResource@@$4PPPPPPPM@BGA@EAAXPEBVIDeviceResourceNotify@@@Z
 *     ?RemoveResourceNotifier@CDeviceResource@@$4PPPPPPPM@BOI@EAAXPEBVIDeviceResourceNotify@@@Z
 *     ?RemoveResourceNotifier@CDeviceResource@@$4PPPPPPPM@COA@EAAXPEBVIDeviceResourceNotify@@@Z
 *     ?RemoveResourceNotifier@CDeviceResource@@$4PPPPPPPM@GI@EAAXPEBVIDeviceResourceNotify@@@Z
 *     ?RemoveResourceNotifier@CDeviceResource@@$4PPPPPPPM@HA@EAAXPEBVIDeviceResourceNotify@@@Z
 *     ?RemoveResourceNotifier@CDeviceResource@@$4PPPPPPPM@JA@EAAXPEBVIDeviceResourceNotify@@@Z
 *     ?RemoveResourceNotifier@CDeviceResource@@$4PPPPPPPM@JI@EAAXPEBVIDeviceResourceNotify@@@Z
 *     ?RemoveResourceNotifier@CDeviceResource@@$4PPPPPPPM@KA@EAAXPEBVIDeviceResourceNotify@@@Z
 *     ?RemoveResourceNotifier@CDeviceResource@@$4PPPPPPPM@MA@EAAXPEBVIDeviceResourceNotify@@@Z
 *     ?RemoveResourceNotifier@CDeviceResource@@$4PPPPPPPM@NI@EAAXPEBVIDeviceResourceNotify@@@Z
 *     ?RemoveResourceNotifier@CRenderTargetBitmap@@UEAAXPEBVIDeviceResourceNotify@@@Z
 * Callees:
 *     memmove_0
 */

void __fastcall CDeviceResource::RemoveResourceNotifier(CDeviceResource *this, const struct IDeviceResourceNotify *a2)
{
  const struct IDeviceResourceNotify **v2; // r8
  const struct IDeviceResourceNotify **v4; // rcx
  const struct IDeviceResourceNotify **v6; // rdx

  v2 = (const struct IDeviceResourceNotify **)*((_QWORD *)this - 4);
  v4 = (const struct IDeviceResourceNotify **)*((_QWORD *)this - 5);
  if ( v4 != v2 )
  {
    while ( 1 )
    {
      v6 = v4 + 1;
      if ( *v4 == a2 )
      {
        break;
      }
      ++v4;
      if ( v6 == v2 )
      {
        return;
      }
    }
    memmove_0(v4, v6, (char *)v2 - (char *)v6);
    *((_QWORD *)this - 4) -= 8LL;
  }
}
