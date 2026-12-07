/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@UAPO_REG_PROPERTIES@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 * Callers:
 *     _CAPOProcessingHost::RegisterAPONotifications_::_1_::dtor$6
 *     _CAPOProcessNode::CreateAPOProcessNode_::_1_::dtor$23
 *     _CAudioProcessor::AddAPOOutputConnection_::_1_::dtor$1
 *     _CAudioProcessor::ValidateConnectionFormatMatchesEndpoint_::_1_::dtor$1
 *     _CBridgeSourceEndpoint::RuntimeClassInitialize_::_1_::dtor$0
 *     _CBridgeSourceEndpoint::RuntimeClassInitialize_::_1_::dtor$1
 *     _CBridgeToApoAuxInput::RuntimeClassInitialize_::_1_::dtor$0
 *     _CBridgeToRenderGraph::RuntimeClassInitialize_::_1_::dtor$0
 *     _FillAPOInitSystemEffectsStructure_::_1_::dtor$11
 *     _FillAuxiliaryInputInitStruct_::_1_::dtor$3
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        __int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
    {
      CoTaskMemFree(v1);
    }
  }
}
